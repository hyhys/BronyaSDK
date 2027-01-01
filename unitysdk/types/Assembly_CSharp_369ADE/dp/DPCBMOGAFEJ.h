#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DPCBMOGAFEJ_AOPBFIPLDCP_OFFSET UNITYSDK_OFFSET(0x144BC9C0)
#define DPCBMOGAFEJ_PIEFCCJCICN_OFFSET UNITYSDK_OFFSET(0x144BCB40)
#define DPCBMOGAFEJ_MGPIAEEEHGK_OFFSET UNITYSDK_OFFSET(0x144BCBD0)

namespace offsets {
struct DPCBMOGAFEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56656u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AOPBFIPLDCP = 0x144BC9C0u;
    static constexpr ::std::uintptr_t kRva_PIEFCCJCICN = 0x144BCB40u;
    static constexpr ::std::uintptr_t kRva_MGPIAEEEHGK = 0x144BCBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPCBMOGAFEJ_TypeDefinitionIndex = 56656u;
#pragma pack(push, 1)
class DPCBMOGAFEJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AOPBFIPLDCP = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_AOPBFIPLDCP { static constexpr ::std::uintptr_t rva = 0x144BC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPBFIPLDCP"; using Fn = Fn_AOPBFIPLDCP; };
    static ::System::Boolean AOPBFIPLDCP(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCBMOGAFEJ_AOPBFIPLDCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCBMOGAFEJ_AOPBFIPLDCP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PIEFCCJCICN = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PIEFCCJCICN { static constexpr ::std::uintptr_t rva = 0x144BCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIEFCCJCICN"; using Fn = Fn_PIEFCCJCICN; };
    static ::System::Boolean PIEFCCJCICN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCBMOGAFEJ_PIEFCCJCICN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCBMOGAFEJ_PIEFCCJCICN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGPIAEEEHGK = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MGPIAEEEHGK { static constexpr ::std::uintptr_t rva = 0x144BCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGPIAEEEHGK"; using Fn = Fn_MGPIAEEEHGK; };
    static ::System::Boolean MGPIAEEEHGK(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCBMOGAFEJ_MGPIAEEEHGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCBMOGAFEJ_MGPIAEEEHGK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPCBMOGAFEJ) == 0x10, "DPCBMOGAFEJ size mismatch");
UNITYSDK_DIAG_POP
