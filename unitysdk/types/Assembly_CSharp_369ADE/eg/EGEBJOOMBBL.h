#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEBHBAOHHII.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gl/GLAJJDPBHLL.h"

#define EGEBJOOMBBL_LHECAAHOKCL_OFFSET UNITYSDK_OFFSET(0x16302860)
#define EGEBJOOMBBL_EPLEGCOPIKB_OFFSET UNITYSDK_OFFSET(0x16302990)
#define EGEBJOOMBBL_LHECAAHOKCL_OFFSET_2 UNITYSDK_OFFSET(0x16302A60)
#define EGEBJOOMBBL_NNHLMFFCNLO_OFFSET UNITYSDK_OFFSET(0x16302940)
#define EGEBJOOMBBL_PCKCPPGNLHG_OFFSET UNITYSDK_OFFSET(0x16302B30)
#define EGEBJOOMBBL_PCKCPPGNLHG_OFFSET_2 UNITYSDK_OFFSET(0x16302BC0)
#define EGEBJOOMBBL_MGNALFFKEMM_OFFSET UNITYSDK_OFFSET(0x16302CE0)

namespace offsets {
struct EGEBJOOMBBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LHECAAHOKCL = 0x16302860u;
    static constexpr ::std::uintptr_t kRva_EPLEGCOPIKB = 0x16302990u;
    static constexpr ::std::uintptr_t kRva_LHECAAHOKCL_2 = 0x16302A60u;
    static constexpr ::std::uintptr_t kRva_NNHLMFFCNLO = 0x16302940u;
    static constexpr ::std::uintptr_t kRva_PCKCPPGNLHG = 0x16302B30u;
    static constexpr ::std::uintptr_t kRva_PCKCPPGNLHG_2 = 0x16302BC0u;
    static constexpr ::std::uintptr_t kRva_MGNALFFKEMM = 0x16302CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGEBJOOMBBL_TypeDefinitionIndex = 64751u;
#pragma pack(push, 1)
class EGEBJOOMBBL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LHECAAHOKCL = ::DEBHBAOHHII (*)(::GLAJJDPBHLL, ::System::Boolean, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*);
    struct Hook_LHECAAHOKCL { static constexpr ::std::uintptr_t rva = 0x16302860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHECAAHOKCL"; using Fn = Fn_LHECAAHOKCL; };
    static ::DEBHBAOHHII LHECAAHOKCL(::GLAJJDPBHLL a1, ::System::Boolean a2, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEBJOOMBBL_LHECAAHOKCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEBHBAOHHII (*)(::GLAJJDPBHLL, ::System::Boolean, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEBJOOMBBL_LHECAAHOKCL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EPLEGCOPIKB = ::DEBHBAOHHII (*)(::GLAJJDPBHLL, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*);
    struct Hook_EPLEGCOPIKB { static constexpr ::std::uintptr_t rva = 0x16302990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLEGCOPIKB"; using Fn = Fn_EPLEGCOPIKB; };
    static ::DEBHBAOHHII EPLEGCOPIKB(::GLAJJDPBHLL a1, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEBJOOMBBL_EPLEGCOPIKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEBHBAOHHII (*)(::GLAJJDPBHLL, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEBJOOMBBL_EPLEGCOPIKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LHECAAHOKCL_2 = ::DEBHBAOHHII (*)(::RPG::GameCore::StageRegionVisualState, ::System::Boolean, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*);
    struct Hook_LHECAAHOKCL_2 { static constexpr ::std::uintptr_t rva = 0x16302A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHECAAHOKCL"; using Fn = Fn_LHECAAHOKCL_2; };
    static ::DEBHBAOHHII LHECAAHOKCL_2(::RPG::GameCore::StageRegionVisualState a1, ::System::Boolean a2, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEBJOOMBBL_LHECAAHOKCL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEBHBAOHHII (*)(::RPG::GameCore::StageRegionVisualState, ::System::Boolean, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEBJOOMBBL_LHECAAHOKCL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNHLMFFCNLO = ::System::Boolean (*)(::GLAJJDPBHLL, const ::MethodInfo*);
    struct Hook_NNHLMFFCNLO { static constexpr ::std::uintptr_t rva = 0x16302940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNHLMFFCNLO"; using Fn = Fn_NNHLMFFCNLO; };
    static ::System::Boolean NNHLMFFCNLO(::GLAJJDPBHLL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEBJOOMBBL_NNHLMFFCNLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GLAJJDPBHLL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEBJOOMBBL_NNHLMFFCNLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PCKCPPGNLHG = ::DEBHBAOHHII (*)(::GLAJJDPBHLL, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*);
    struct Hook_PCKCPPGNLHG { static constexpr ::std::uintptr_t rva = 0x16302B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKCPPGNLHG"; using Fn = Fn_PCKCPPGNLHG; };
    static ::DEBHBAOHHII PCKCPPGNLHG(::GLAJJDPBHLL a1, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEBJOOMBBL_PCKCPPGNLHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEBHBAOHHII (*)(::GLAJJDPBHLL, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEBJOOMBBL_PCKCPPGNLHG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PCKCPPGNLHG_2 = ::DEBHBAOHHII (*)(::RPG::GameCore::StageRegionVisualState, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*);
    struct Hook_PCKCPPGNLHG_2 { static constexpr ::std::uintptr_t rva = 0x16302BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKCPPGNLHG"; using Fn = Fn_PCKCPPGNLHG_2; };
    static ::DEBHBAOHHII PCKCPPGNLHG_2(::RPG::GameCore::StageRegionVisualState a1, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEBJOOMBBL_PCKCPPGNLHG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEBHBAOHHII (*)(::RPG::GameCore::StageRegionVisualState, ::KLEFGGIHGMI__RegionBlockVisibilityStatusPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEBJOOMBBL_PCKCPPGNLHG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGNALFFKEMM = ::DEBHBAOHHII (*)(::RPG::GameCore::RegionBlockVisibilityStatus, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MGNALFFKEMM { static constexpr ::std::uintptr_t rva = 0x16302CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNALFFKEMM"; using Fn = Fn_MGNALFFKEMM; };
    static ::DEBHBAOHHII MGNALFFKEMM(::RPG::GameCore::RegionBlockVisibilityStatus a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEBJOOMBBL_MGNALFFKEMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEBHBAOHHII (*)(::RPG::GameCore::RegionBlockVisibilityStatus, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEBJOOMBBL_MGNALFFKEMM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGEBJOOMBBL) == 0x10, "EGEBJOOMBBL size mismatch");
UNITYSDK_DIAG_POP
