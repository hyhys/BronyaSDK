#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__CBCAJHAHHNI.h"

#define APDMIIEDMLI_DMAMAHBBADH_CTOR_OFFSET UNITYSDK_OFFSET(0x1767D7A0)
#define APDMIIEDMLI_DMAMAHBBADH_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1767DCD0)
#define APDMIIEDMLI_DMAMAHBBADH_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0x1767DD10)
#define APDMIIEDMLI_DMAMAHBBADH_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0x1767DD50)

namespace offsets {
struct APDMIIEDMLI__DMAMAHBBADH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62365u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767D7A0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1767DCD0u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0x1767DD10u;
    static constexpr int kSlot_MGFCPBINGNJ = 8;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0x1767DD50u;
    static constexpr int kSlot_GIGJMNCIFMJ = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI__DMAMAHBBADH_TypeDefinitionIndex = 62365u;
#pragma pack(push, 1)
class APDMIIEDMLI__DMAMAHBBADH : public ::APDMIIEDMLI__CBCAJHAHHNI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_DMAMAHBBADH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_DMAMAHBBADH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1767DCD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_DMAMAHBBADH_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_DMAMAHBBADH_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGFCPBINGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0x1767DD10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    ::System::Void MGFCPBINGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_DMAMAHBBADH_MGFCPBINGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_DMAMAHBBADH_MGFCPBINGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFCPBINGNJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0x1767DD50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_DMAMAHBBADH_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_DMAMAHBBADH_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI__DMAMAHBBADH) == 0x10, "APDMIIEDMLI__DMAMAHBBADH size mismatch");
UNITYSDK_DIAG_POP
