#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bn/BNFBKAKHFDL.h"

#define HAOHHNKPNCP_AADKNPGJAPA_OFFSET UNITYSDK_OFFSET(0x1EAEA110)
#define HAOHHNKPNCP_HLKDEEMAJCJ_OFFSET UNITYSDK_OFFSET(0x1EAEA200)
#define HAOHHNKPNCP_FIBEPGGCFFN_OFFSET UNITYSDK_OFFSET(0x1EAEA370)
#define HAOHHNKPNCP_INNDIDIFCAC_OFFSET UNITYSDK_OFFSET(0x1EAEA4C0)
#define HAOHHNKPNCP_MAHONBMLJMP_OFFSET UNITYSDK_OFFSET(0x1EAEA610)

namespace offsets {
struct HAOHHNKPNCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AADKNPGJAPA = 0x1EAEA110u;
    static constexpr ::std::uintptr_t kRva_HLKDEEMAJCJ = 0x1EAEA200u;
    static constexpr ::std::uintptr_t kRva_FIBEPGGCFFN = 0x1EAEA370u;
    static constexpr ::std::uintptr_t kRva_INNDIDIFCAC = 0x1EAEA4C0u;
    static constexpr ::std::uintptr_t kRva_MAHONBMLJMP = 0x1EAEA610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAOHHNKPNCP_TypeDefinitionIndex = 44394u;
#pragma pack(push, 1)
class HAOHHNKPNCP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AADKNPGJAPA = ::OFIPFBKKBPL* (*)(::PNNHBHDANDC*, const ::MethodInfo*);
    struct Hook_AADKNPGJAPA { static constexpr ::std::uintptr_t rva = 0x1EAEA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADKNPGJAPA"; using Fn = Fn_AADKNPGJAPA; };
    static ::OFIPFBKKBPL* AADKNPGJAPA(::PNNHBHDANDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOHHNKPNCP_AADKNPGJAPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFIPFBKKBPL* (*)(::PNNHBHDANDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOHHNKPNCP_AADKNPGJAPA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLKDEEMAJCJ = ::System::Boolean (*)(::PNNHBHDANDC*, const ::MethodInfo*);
    struct Hook_HLKDEEMAJCJ { static constexpr ::std::uintptr_t rva = 0x1EAEA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKDEEMAJCJ"; using Fn = Fn_HLKDEEMAJCJ; };
    static ::System::Boolean HLKDEEMAJCJ(::PNNHBHDANDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOHHNKPNCP_HLKDEEMAJCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PNNHBHDANDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOHHNKPNCP_HLKDEEMAJCJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FIBEPGGCFFN = ::System::Void (*)(::PNNHBHDANDC*, ::RPG::GameCore::FiveDimSwitchPlatformConfig*, ::BNFBKAKHFDL, const ::MethodInfo*);
    struct Hook_FIBEPGGCFFN { static constexpr ::std::uintptr_t rva = 0x1EAEA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIBEPGGCFFN"; using Fn = Fn_FIBEPGGCFFN; };
    static ::System::Void FIBEPGGCFFN(::PNNHBHDANDC* a1, ::RPG::GameCore::FiveDimSwitchPlatformConfig* a2, ::BNFBKAKHFDL a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOHHNKPNCP_FIBEPGGCFFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PNNHBHDANDC*, ::RPG::GameCore::FiveDimSwitchPlatformConfig*, ::BNFBKAKHFDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOHHNKPNCP_FIBEPGGCFFN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_INNDIDIFCAC = ::System::Void (*)(::PNNHBHDANDC*, ::RPG::GameCore::FiveDimSwitchPlatformConfig*, ::BNFBKAKHFDL, const ::MethodInfo*);
    struct Hook_INNDIDIFCAC { static constexpr ::std::uintptr_t rva = 0x1EAEA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INNDIDIFCAC"; using Fn = Fn_INNDIDIFCAC; };
    static ::System::Void INNDIDIFCAC(::PNNHBHDANDC* a1, ::RPG::GameCore::FiveDimSwitchPlatformConfig* a2, ::BNFBKAKHFDL a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOHHNKPNCP_INNDIDIFCAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PNNHBHDANDC*, ::RPG::GameCore::FiveDimSwitchPlatformConfig*, ::BNFBKAKHFDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOHHNKPNCP_INNDIDIFCAC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MAHONBMLJMP = ::System::Void (*)(::PNNHBHDANDC*, const ::MethodInfo*);
    struct Hook_MAHONBMLJMP { static constexpr ::std::uintptr_t rva = 0x1EAEA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAHONBMLJMP"; using Fn = Fn_MAHONBMLJMP; };
    static ::System::Void MAHONBMLJMP(::PNNHBHDANDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAOHHNKPNCP_MAHONBMLJMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PNNHBHDANDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAOHHNKPNCP_MAHONBMLJMP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAOHHNKPNCP) == 0x10, "HAOHHNKPNCP size mismatch");
UNITYSDK_DIAG_POP
