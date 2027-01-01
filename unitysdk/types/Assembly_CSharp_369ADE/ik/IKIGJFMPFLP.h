#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKIGJFMPFLP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE32DC0)
#define IKIGJFMPFLP_HBAOMEBJKGM_OFFSET UNITYSDK_OFFSET(0xBE32CD0)
#define IKIGJFMPFLP_CBAACMCLDPH_OFFSET UNITYSDK_OFFSET(0xBE32D20)
#define IKIGJFMPFLP_MBGGDMCLMPO_OFFSET UNITYSDK_OFFSET(0xBE32D70)

namespace offsets {
struct IKIGJFMPFLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE32DC0u;
    static constexpr ::std::uintptr_t kRva_HBAOMEBJKGM = 0xBE32CD0u;
    static constexpr ::std::uintptr_t kRva_CBAACMCLDPH = 0xBE32D20u;
    static constexpr ::std::uintptr_t kRva_MBGGDMCLMPO = 0xBE32D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKIGJFMPFLP_TypeDefinitionIndex = 51578u;
#pragma pack(push, 1)
class IKIGJFMPFLP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE32DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGJFMPFLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGJFMPFLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBAOMEBJKGM = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_HBAOMEBJKGM { static constexpr ::std::uintptr_t rva = 0xBE32CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAOMEBJKGM"; using Fn = Fn_HBAOMEBJKGM; };
    static ::System::Void HBAOMEBJKGM(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGJFMPFLP_HBAOMEBJKGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGJFMPFLP_HBAOMEBJKGM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CBAACMCLDPH = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CBAACMCLDPH { static constexpr ::std::uintptr_t rva = 0xBE32D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBAACMCLDPH"; using Fn = Fn_CBAACMCLDPH; };
    static ::System::Void CBAACMCLDPH(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGJFMPFLP_CBAACMCLDPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGJFMPFLP_CBAACMCLDPH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBGGDMCLMPO = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_MBGGDMCLMPO { static constexpr ::std::uintptr_t rva = 0xBE32D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGGDMCLMPO"; using Fn = Fn_MBGGDMCLMPO; };
    static ::System::Void MBGGDMCLMPO(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKIGJFMPFLP_MBGGDMCLMPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKIGJFMPFLP_MBGGDMCLMPO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKIGJFMPFLP) == 0x10, "IKIGJFMPFLP size mismatch");
UNITYSDK_DIAG_POP
