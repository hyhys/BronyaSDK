#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__AOCIBPNLCJA.h"

#define APDMIIEDMLI_NFIBKDEPGFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1767E030)
#define APDMIIEDMLI_NFIBKDEPGFM_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1767E040)
#define APDMIIEDMLI_NFIBKDEPGFM_MGFCPBINGNJ_OFFSET UNITYSDK_OFFSET(0x1767E190)

namespace offsets {
struct APDMIIEDMLI__NFIBKDEPGFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62362u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767E030u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1767E040u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_MGFCPBINGNJ = 0x1767E190u;
    static constexpr int kSlot_MGFCPBINGNJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI__NFIBKDEPGFM_TypeDefinitionIndex = 62362u;
#pragma pack(push, 1)
class APDMIIEDMLI__NFIBKDEPGFM : public ::APDMIIEDMLI__AOCIBPNLCJA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APDMIIEDMLI__CBCAJHAHHNI* a1, ::APDMIIEDMLI__CBCAJHAHHNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_NFIBKDEPGFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APDMIIEDMLI__CBCAJHAHHNI*, ::APDMIIEDMLI__CBCAJHAHHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_NFIBKDEPGFM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1767E040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_NFIBKDEPGFM_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_NFIBKDEPGFM_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGFCPBINGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFCPBINGNJ { static constexpr ::std::uintptr_t rva = 0x1767E190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MGFCPBINGNJ"; using Fn = Fn_MGFCPBINGNJ; };
    ::System::Void MGFCPBINGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_NFIBKDEPGFM_MGFCPBINGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_NFIBKDEPGFM_MGFCPBINGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFCPBINGNJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI__NFIBKDEPGFM) == 0x20, "APDMIIEDMLI__NFIBKDEPGFM size mismatch");
UNITYSDK_DIAG_POP
