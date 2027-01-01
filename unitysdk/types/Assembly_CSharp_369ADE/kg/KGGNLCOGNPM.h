#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGGNLCOGNPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC36CD10)
#define KGGNLCOGNPM_LOAD_OFFSET UNITYSDK_OFFSET(0xC36CB10)
#define KGGNLCOGNPM_FLUSH_OFFSET UNITYSDK_OFFSET(0xC36CBA0)
#define KGGNLCOGNPM_DELETEKEY_OFFSET UNITYSDK_OFFSET(0xC36CC90)
#define KGGNLCOGNPM_GET_ISPARTIALSAVE_OFFSET UNITYSDK_OFFSET(0xC36CD00)

namespace offsets {
struct KGGNLCOGNPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61769u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC36CD10u;
    static constexpr ::std::uintptr_t kRva_Load = 0xC36CB10u;
    static constexpr int kSlot_Load = 4;
    static constexpr ::std::uintptr_t kRva_Flush = 0xC36CBA0u;
    static constexpr int kSlot_Flush = 5;
    static constexpr ::std::uintptr_t kRva_DeleteKey = 0xC36CC90u;
    static constexpr int kSlot_DeleteKey = 6;
    static constexpr ::std::uintptr_t kRva_get_IsPartialSave = 0xC36CD00u;
    static constexpr int kSlot_get_IsPartialSave = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGNLCOGNPM_TypeDefinitionIndex = 61769u;
#pragma pack(push, 1)
class KGGNLCOGNPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC36CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNLCOGNPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNLCOGNPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xC36CB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNLCOGNPM_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNLCOGNPM_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xC36CBA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNLCOGNPM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNLCOGNPM_FLUSH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_DeleteKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteKey { static constexpr ::std::uintptr_t rva = 0xC36CC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DeleteKey"; using Fn = Fn_DeleteKey; };
    ::System::Void DeleteKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNLCOGNPM_DELETEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNLCOGNPM_DELETEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DeleteKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_IsPartialSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPartialSave { static constexpr ::std::uintptr_t rva = 0xC36CD00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsPartialSave"; using Fn = Fn_get_IsPartialSave; };
    ::System::Boolean get_IsPartialSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGNLCOGNPM_GET_ISPARTIALSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGNLCOGNPM_GET_ISPARTIALSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPartialSave() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGNLCOGNPM) == 0x10, "KGGNLCOGNPM size mismatch");
UNITYSDK_DIAG_POP
