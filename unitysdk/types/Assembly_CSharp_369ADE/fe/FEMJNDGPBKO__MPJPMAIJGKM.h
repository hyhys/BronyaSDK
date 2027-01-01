#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FEMJNDGPBKO__BMLEPCDNCGH.h"

#define FEMJNDGPBKO_MPJPMAIJGKM_CTOR_OFFSET UNITYSDK_OFFSET(0x17169500)
#define FEMJNDGPBKO_MPJPMAIJGKM_FDHFIHDPHGD_OFFSET UNITYSDK_OFFSET(0x17169510)

namespace offsets {
struct FEMJNDGPBKO__MPJPMAIJGKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51067u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLKLHLAPFMA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17169500u;
    static constexpr ::std::uintptr_t kRva_FDHFIHDPHGD = 0x17169510u;
    static constexpr int kSlot_FDHFIHDPHGD = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMJNDGPBKO__MPJPMAIJGKM_TypeDefinitionIndex = 51067u;
#pragma pack(push, 1)
class FEMJNDGPBKO__MPJPMAIJGKM : public ::FEMJNDGPBKO__BMLEPCDNCGH {
public:
    ::System::Int32 JLKLHLAPFMA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17169500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IAssetOperation* a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_MPJPMAIJGKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IAssetOperation*, ::RPG::Client::OnAssetOperationDelegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_MPJPMAIJGKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDHFIHDPHGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDHFIHDPHGD { static constexpr ::std::uintptr_t rva = 0x17169510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FDHFIHDPHGD"; using Fn = Fn_FDHFIHDPHGD; };
    ::System::Boolean FDHFIHDPHGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMJNDGPBKO_MPJPMAIJGKM_FDHFIHDPHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMJNDGPBKO_MPJPMAIJGKM_FDHFIHDPHGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FDHFIHDPHGD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMJNDGPBKO__MPJPMAIJGKM) == 0x30, "FEMJNDGPBKO__MPJPMAIJGKM size mismatch");
static_assert(offsetof(FEMJNDGPBKO__MPJPMAIJGKM, JLKLHLAPFMA) == 0x28, "FEMJNDGPBKO__MPJPMAIJGKM.JLKLHLAPFMA offset mismatch");
UNITYSDK_DIAG_POP
