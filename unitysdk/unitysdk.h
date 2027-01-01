#pragma once
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <type_traits>
#include <vector>

#ifndef UNITYSDK_OFFSET
#define UNITYSDK_OFFSET(offset) static_cast<::std::uintptr_t>(offset)
#endif

// Compiler diagnostic guard for offsetof() on non-standard-layout derived classes
#if defined(__clang__)
#define UNITYSDK_DIAG_PUSH _Pragma("clang diagnostic push") _Pragma("clang diagnostic ignored \"-Winvalid-offsetof\"")
#define UNITYSDK_DIAG_POP _Pragma("clang diagnostic pop")
#elif defined(__GNUC__)
#define UNITYSDK_DIAG_PUSH _Pragma("GCC diagnostic push") _Pragma("GCC diagnostic ignored \"-Winvalid-offsetof\"")
#define UNITYSDK_DIAG_POP _Pragma("GCC diagnostic pop")
#else
#define UNITYSDK_DIAG_PUSH
#define UNITYSDK_DIAG_POP
#endif
#if defined(_MSC_VER)
#pragma warning(disable: 4674)
#endif

#define UNITYSDK_STATIC_FIELD_MODE_HSR_POOL 1
#define IL2CPPCLASS_FROMTYPEDEFINITIONINDEX_OFFSET UNITYSDK_OFFSET(0x3FC98E0)
#define IL2CPPCLASS_NAME_OFFSET UNITYSDK_OFFSET(0x20)
#define IL2CPPCLASS_GETNAMESPACE_OFFSET UNITYSDK_OFFSET(0x3F5DCE0)
#define IL2CPPCLASS_GETPARENT_OFFSET UNITYSDK_OFFSET(0x3F5DD20)
#define STATICFIELDSPOOL_OFFSET UNITYSDK_OFFSET(0x9B2C558)
#define IL2CPP_OBJECT_GET_VIRTUAL_METHOD_OFFSET UNITYSDK_OFFSET(0x0)
#define IL2CPP_RUNTIME_INVOKE_OFFSET UNITYSDK_OFFSET(0x0)
#ifndef IL2CPPCLASS_STATICFIELDS_PTR_OFFSET
#define IL2CPPCLASS_STATICFIELDS_PTR_OFFSET UNITYSDK_OFFSET(0xB8)
#endif

inline void* hIl2Cpp = nullptr;

struct Il2CppObject;
struct MethodInfo;
struct Il2CppClass;

namespace unitysdk::runtime {
inline const ::MethodInfo* (*get_virtual_method_fn)(const ::Il2CppObject*, const ::MethodInfo*) = nullptr;
inline ::Il2CppObject* (*runtime_invoke_fn)(const ::MethodInfo*, void*, void**, ::Il2CppObject**) = nullptr;
inline ::Il2CppClass* (*class_from_typedef_fn)(::std::uint32_t) = nullptr;
inline const ::MethodInfo* (*class_get_method_by_slot_fn)(const ::Il2CppClass*, int) = nullptr;
} // namespace unitysdk::runtime

namespace unitysdk {
[[nodiscard]] inline const ::std::uint8_t* scan_pattern(const ::std::uint8_t* data, ::std::size_t size, const int* pattern, ::std::size_t pattern_len) noexcept {
    if (!data || !pattern || pattern_len == 0 || size < pattern_len) return nullptr;
    const ::std::size_t limit = size - pattern_len;
    for (::std::size_t i = 0; i <= limit; ++i) {
        bool ok = true;
        for (::std::size_t j = 0; j < pattern_len; ++j) {
            if (pattern[j] >= 0 && data[i + j] != static_cast<::std::uint8_t>(pattern[j])) { ok = false; break; }
        }
        if (ok) return data + i;
    }
    return nullptr;
}
} // namespace unitysdk

struct Il2CppClass {
    [[nodiscard]] static Il2CppClass* FromTypeDefinitionIndex(::std::uint32_t index) noexcept {
        if (::unitysdk::runtime::class_from_typedef_fn) return ::unitysdk::runtime::class_from_typedef_fn(index);
        if (!::hIl2Cpp || IL2CPPCLASS_FROMTYPEDEFINITIONINDEX_OFFSET == 0) return nullptr;
        auto fn = reinterpret_cast<Il2CppClass* (*)(::std::uint32_t)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IL2CPPCLASS_FROMTYPEDEFINITIONINDEX_OFFSET);
        return fn(index);
    }
    [[nodiscard]] const char* GetName() const noexcept {
        if (!this || IL2CPPCLASS_NAME_OFFSET == 0) return nullptr;
        return *reinterpret_cast<const char* const*>(reinterpret_cast<const ::std::uint8_t*>(this) + IL2CPPCLASS_NAME_OFFSET);
    }
    [[nodiscard]] const char* GetNamespace() const noexcept {
        if (!this || !::hIl2Cpp || IL2CPPCLASS_GETNAMESPACE_OFFSET == 0) return nullptr;
        auto fn = reinterpret_cast<const char* (*)(const void*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IL2CPPCLASS_GETNAMESPACE_OFFSET);
        return fn(this);
    }
    [[nodiscard]] Il2CppClass* GetParent() const noexcept {
        if (!this || !::hIl2Cpp || IL2CPPCLASS_GETPARENT_OFFSET == 0) return nullptr;
        auto fn = reinterpret_cast<Il2CppClass* (*)(const void*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IL2CPPCLASS_GETPARENT_OFFSET);
        return fn(this);
    }
    [[nodiscard]] void* GetStaticField(::std::uint32_t offset) const noexcept {
        if (!::hIl2Cpp || STATICFIELDSPOOL_OFFSET == 0) return nullptr;
        void* pool = *reinterpret_cast<void* const*>(static_cast<const ::std::uint8_t*>(::hIl2Cpp) + STATICFIELDSPOOL_OFFSET);
        return pool ? static_cast<::std::uint8_t*>(pool) + offset : nullptr;
    }
    [[nodiscard]] static void* GetStaticFieldFromIndex(::std::uint32_t type_def_index, ::std::uint32_t offset) noexcept {
        Il2CppClass* klass = FromTypeDefinitionIndex(type_def_index);
        return klass ? klass->GetStaticField(offset) : nullptr;
    }
};

struct MethodInfo {
    void* methodPointer;
    void* invoker_method;
    const char* name;
    Il2CppClass* klass;
};

#pragma pack(push, 1)
struct Il2CppObject {
    union {
        Il2CppClass* klass;
        void* vtable;
    };
    void* monitor;
};
static_assert(sizeof(Il2CppObject) == 2 * sizeof(void*), "Il2CppObject header size mismatch");
static_assert(sizeof(void*) != 8 || sizeof(Il2CppObject) == 0x10, "Il2CppObject x64 size mismatch");

struct Il2CppTypedRef { void* type; void* value; };
struct Il2CppArrayBounds { ::std::size_t length; ::std::size_t lower_bound; };

struct Il2CppString {
    Il2CppObject obj;
    ::std::int32_t length;
    char16_t chars[1];
    [[nodiscard]] ::std::size_t size() const noexcept { return length > 0 ? static_cast<::std::size_t>(length) : 0; }
    [[nodiscard]] bool empty() const noexcept { return length <= 0; }
    [[nodiscard]] ::std::u16string_view u16view() const noexcept { return length > 0 ? ::std::u16string_view(chars, static_cast<::std::size_t>(length)) : ::std::u16string_view{}; }
    [[nodiscard]] ::std::string to_utf8() const {
        ::std::string out;
        if (length <= 0) return out;
        out.reserve(static_cast<::std::size_t>(length));
        for (::std::int32_t i = 0; i < length; ++i) {
            ::std::uint32_t cp = static_cast<::std::uint16_t>(chars[i]);
            if (cp >= 0xD800u && cp <= 0xDBFFu && i + 1 < length) {
                ::std::uint32_t low = static_cast<::std::uint16_t>(chars[i + 1]);
                if (low >= 0xDC00u && low <= 0xDFFFu) { cp = 0x10000u + (((cp - 0xD800u) << 10) | (low - 0xDC00u)); ++i; }
            }
            if (cp < 0x80u) out.push_back(static_cast<char>(cp));
            else if (cp < 0x800u) { out.push_back(static_cast<char>(0xC0u | (cp >> 6))); out.push_back(static_cast<char>(0x80u | (cp & 0x3Fu))); }
            else if (cp < 0x10000u) { out.push_back(static_cast<char>(0xE0u | (cp >> 12))); out.push_back(static_cast<char>(0x80u | ((cp >> 6) & 0x3Fu))); out.push_back(static_cast<char>(0x80u | (cp & 0x3Fu))); }
            else { out.push_back(static_cast<char>(0xF0u | (cp >> 18))); out.push_back(static_cast<char>(0x80u | ((cp >> 12) & 0x3Fu))); out.push_back(static_cast<char>(0x80u | ((cp >> 6) & 0x3Fu))); out.push_back(static_cast<char>(0x80u | (cp & 0x3Fu))); }
        }
        return out;
    }
};
#pragma pack(pop)

template <typename T>
struct Il2CppArray {
    Il2CppObject obj;
    Il2CppArrayBounds* bounds;
    ::std::size_t max_length;
    T vector[1];
    [[nodiscard]] ::std::size_t size() const noexcept { return max_length; }
    [[nodiscard]] bool empty() const noexcept { return max_length == 0; }
    [[nodiscard]] T* data() noexcept { return vector; }
    [[nodiscard]] const T* data() const noexcept { return vector; }
    [[nodiscard]] T& operator[](::std::size_t idx) noexcept { return vector[idx]; }
    [[nodiscard]] const T& operator[](::std::size_t idx) const noexcept { return vector[idx]; }
    [[nodiscard]] T* begin() noexcept { return vector; }
    [[nodiscard]] T* end() noexcept { return vector + max_length; }
    [[nodiscard]] const T* begin() const noexcept { return vector; }
    [[nodiscard]] const T* end() const noexcept { return vector + max_length; }
};

template <typename T>
struct Il2CppList {
    Il2CppObject obj;
    Il2CppArray<T>* items;
    ::std::int32_t count;
    ::std::int32_t version;
    [[nodiscard]] ::std::size_t size() const noexcept { return count > 0 ? static_cast<::std::size_t>(count) : 0; }
    [[nodiscard]] bool empty() const noexcept { return count <= 0 || !items; }
    [[nodiscard]] T& operator[](::std::size_t idx) noexcept { return items->vector[idx]; }
    [[nodiscard]] const T& operator[](::std::size_t idx) const noexcept { return items->vector[idx]; }
    [[nodiscard]] T* begin() noexcept { return items ? items->vector : nullptr; }
    [[nodiscard]] T* end() noexcept { return items ? items->vector + size() : nullptr; }
    [[nodiscard]] const T* begin() const noexcept { return items ? items->vector : nullptr; }
    [[nodiscard]] const T* end() const noexcept { return items ? items->vector + size() : nullptr; }
};

template <typename TKey, typename TValue>
struct Il2CppDictionary {
    struct Entry { ::std::int32_t hashCode; ::std::int32_t next; TKey key; TValue value; };
    Il2CppObject obj;
    Il2CppArray<::std::int32_t>* buckets;
    Il2CppArray<Entry>* entries;
    ::std::int32_t count;
    ::std::int32_t version;
    ::std::int32_t freeList;
    ::std::int32_t freeCount;
    void* comparer;
    void* keys;
    void* values;
    [[nodiscard]] ::std::int32_t size() const noexcept { return count - freeCount; }
    template <typename Fn>
    void for_each(Fn&& fn) const {
        if (!entries) return;
        const ::std::int32_t lim = count < static_cast<::std::int32_t>(entries->max_length) ? count : static_cast<::std::int32_t>(entries->max_length);
        for (::std::int32_t i = 0; i < lim; ++i) {
            if (entries->vector[i].hashCode >= 0) fn(entries->vector[i].key, entries->vector[i].value);
        }
    }
};
static_assert(sizeof(void*) != 8 || sizeof(Il2CppList<void*>) == 0x20, "Il2CppList x64 size mismatch");
static_assert(sizeof(void*) != 8 || sizeof(Il2CppDictionary<::std::int32_t, void*>) == 0x48, "Il2CppDictionary x64 size mismatch");
using _SdkDictEntryCheck = Il2CppDictionary<::std::int32_t, void*>::Entry;
static_assert(sizeof(void*) != 8 || sizeof(_SdkDictEntryCheck) == 0x18, "Il2CppDictionary::Entry x64 size mismatch");
static_assert(sizeof(void*) != 8 || offsetof(_SdkDictEntryCheck, value) == 0x10, "Il2CppDictionary::Entry::value x64 offset mismatch");

namespace unitysdk {
[[nodiscard]] inline const ::MethodInfo* resolve_virtual_method(const ::Il2CppObject* self, const ::MethodInfo* base_method) noexcept {
    if (!self || !base_method) return nullptr;
    if (::unitysdk::runtime::get_virtual_method_fn) return ::unitysdk::runtime::get_virtual_method_fn(self, base_method);
    if (::hIl2Cpp && IL2CPP_OBJECT_GET_VIRTUAL_METHOD_OFFSET != 0) {
        auto fn = reinterpret_cast<const ::MethodInfo* (*)(const ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IL2CPP_OBJECT_GET_VIRTUAL_METHOD_OFFSET);
        return fn(self, base_method);
    }
    return base_method;
}
template <typename Ret, typename... Args>
inline Ret invoke_virtual(::Il2CppObject* self, int slot, Args... args) {
    if (!self || !self->klass || slot < 0 || !::unitysdk::runtime::class_get_method_by_slot_fn) {
        if constexpr (!::std::is_void_v<Ret>) return Ret{};
        else return;
    }
    const ::MethodInfo* mi = ::unitysdk::runtime::class_get_method_by_slot_fn(self->klass, slot);
    if (!mi || !mi->methodPointer) {
        if constexpr (!::std::is_void_v<Ret>) return Ret{};
        else return;
    }
    auto fn = reinterpret_cast<Ret (*)(void*, Args..., const ::MethodInfo*)>(mi->methodPointer);
    return fn(self, args..., mi);
}
} // namespace unitysdk

namespace System {
class Object;
class String;
using Void = void;
using Boolean = bool;
using Char = char16_t;
using SByte = ::std::int8_t;
using Byte = ::std::uint8_t;
using Int16 = ::std::int16_t;
using UInt16 = ::std::uint16_t;
using Int32 = ::std::int32_t;
using UInt32 = ::std::uint32_t;
using Int64 = ::std::int64_t;
using UInt64 = ::std::uint64_t;
using Single = float;
using Double = double;
using IntPtr = ::std::intptr_t;
using UIntPtr = ::std::uintptr_t;
} // namespace System

namespace unitysdk {
[[nodiscard]] inline const ::Il2CppString* as_il2cpp(const ::System::String* s) noexcept { return reinterpret_cast<const ::Il2CppString*>(s); }
[[nodiscard]] inline ::Il2CppString* as_il2cpp(::System::String* s) noexcept { return reinterpret_cast<::Il2CppString*>(s); }
[[nodiscard]] inline ::std::string to_utf8(const ::System::String* s) { return s ? reinterpret_cast<const ::Il2CppString*>(s)->to_utf8() : ::std::string{}; }
} // namespace unitysdk
