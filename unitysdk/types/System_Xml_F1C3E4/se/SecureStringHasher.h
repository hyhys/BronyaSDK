#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_SECURESTRINGHASHER_CTOR_OFFSET UNITYSDK_OFFSET(0x2109DEA0)
#define SYSTEM_XML_SECURESTRINGHASHER_EQUALS_OFFSET UNITYSDK_OFFSET(0x2109DEF0)
#define SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2109DF10)
#define SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODEOFSTRING_OFFSET UNITYSDK_OFFSET(0x2109E0C0)
#define SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODEDELEGATE_OFFSET UNITYSDK_OFFSET(0x2109DF80)

namespace System::Xml {
namespace offsets {
struct SecureStringHasher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1826u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hashCodeRandomizer = 0x10u;
    static constexpr ::std::uint32_t kStatic_hashCodeDelegate = 0x316C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2109DEA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2109DEF0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2109DF10u;
    static constexpr int kSlot_GetHashCode = 5;
    static constexpr ::std::uintptr_t kRva_GetHashCodeOfString = 0x2109E0C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeDelegate = 0x2109DF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecureStringHasher_TypeDefinitionIndex = 1826u;
#pragma pack(push, 1)
class SecureStringHasher : public ::Il2CppObject {
public:
    using HashCodeOfStringDelegate = ::System::Xml::SecureStringHasher__HashCodeOfStringDelegate;
    ::System::Int32 hashCodeRandomizer; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::SecureStringHasher__HashCodeOfStringDelegate** StaticGet_hashCodeDelegate() noexcept {
        return reinterpret_cast<::System::Xml::SecureStringHasher__HashCodeOfStringDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SecureStringHasher_TypeDefinitionIndex, 0x316C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2109DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SECURESTRINGHASHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SECURESTRINGHASHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2109DEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SECURESTRINGHASHER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SECURESTRINGHASHER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2109DF10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetHashCodeOfString = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_GetHashCodeOfString { static constexpr ::std::uintptr_t rva = 0x2109E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeOfString"; using Fn = Fn_GetHashCodeOfString; };
    static ::System::Int32 GetHashCodeOfString(::System::String* a1, ::System::Int32 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODEOFSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODEOFSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHashCodeDelegate = ::System::Xml::SecureStringHasher__HashCodeOfStringDelegate* (*)(const ::MethodInfo*);
    struct Hook_GetHashCodeDelegate { static constexpr ::std::uintptr_t rva = 0x2109DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeDelegate"; using Fn = Fn_GetHashCodeDelegate; };
    static ::System::Xml::SecureStringHasher__HashCodeOfStringDelegate* GetHashCodeDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::SecureStringHasher__HashCodeOfStringDelegate* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SECURESTRINGHASHER_GETHASHCODEDELEGATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecureStringHasher) == 0x18, "SecureStringHasher size mismatch");
static_assert(offsetof(SecureStringHasher, hashCodeRandomizer) == 0x10, "SecureStringHasher.hashCodeRandomizer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
