#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__AOCIBPNLCJA.h"

#define APDMIIEDMLI_CIHIDOAANMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1767DA30)
#define APDMIIEDMLI_CIHIDOAANMD_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1767DA40)
#define APDMIIEDMLI_CIHIDOAANMD_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0x1767DB90)

namespace offsets {
struct APDMIIEDMLI__CIHIDOAANMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767DA30u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1767DA40u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0x1767DB90u;
    static constexpr int kSlot_MGFCPBINGNJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI__CIHIDOAANMD_TypeDefinitionIndex = 62363u;
#pragma pack(push, 1)
class APDMIIEDMLI__CIHIDOAANMD : public ::APDMIIEDMLI__AOCIBPNLCJA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APDMIIEDMLI__CBCAJHAHHNI* a1, ::APDMIIEDMLI__CBCAJHAHHNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_CIHIDOAANMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_CIHIDOAANMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1767DA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_CIHIDOAANMD_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_CIHIDOAANMD_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGFCPBINGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0x1767DB90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    ::System::Void MGFCPBINGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_CIHIDOAANMD_MGFCPBINGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_CIHIDOAANMD_MGFCPBINGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFCPBINGNJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI__CIHIDOAANMD) == 0x20, "APDMIIEDMLI__CIHIDOAANMD size mismatch");
UNITYSDK_DIAG_POP
