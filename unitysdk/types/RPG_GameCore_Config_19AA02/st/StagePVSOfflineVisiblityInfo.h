#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEPVSOFFLINEVISIBLITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6C890)
#define RPG_GAMECORE_STAGEPVSOFFLINEVISIBLITYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6C430)

namespace RPG::GameCore {
namespace offsets {
struct StagePVSOfflineVisiblityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19999u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ObjIdx = 0x10u;
    static constexpr ::std::size_t kField_ObjIdxEx = 0x18u;
    static constexpr ::std::size_t kField_Visibility = 0x20u;
    static constexpr ::std::size_t kField_VisibilityThreshold = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6C890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6C430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StagePVSOfflineVisiblityInfo_TypeDefinitionIndex = 19999u;
#pragma pack(push, 1)
class StagePVSOfflineVisiblityInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::UInt16>* ObjIdx; // 0x10
    ::Il2CppArray<::System::UInt32>* ObjIdxEx; // 0x18
    ::Il2CppArray<::System::UInt16>* Visibility; // 0x20
    ::System::Single VisibilityThreshold; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINEVISIBLITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINEVISIBLITYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineVisiblityInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineVisiblityInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINEVISIBLITYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineVisiblityInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINEVISIBLITYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StagePVSOfflineVisiblityInfo) == 0x30, "StagePVSOfflineVisiblityInfo size mismatch");
static_assert(offsetof(StagePVSOfflineVisiblityInfo, ObjIdx) == 0x10, "StagePVSOfflineVisiblityInfo.ObjIdx offset mismatch");
static_assert(offsetof(StagePVSOfflineVisiblityInfo, ObjIdxEx) == 0x18, "StagePVSOfflineVisiblityInfo.ObjIdxEx offset mismatch");
static_assert(offsetof(StagePVSOfflineVisiblityInfo, Visibility) == 0x20, "StagePVSOfflineVisiblityInfo.Visibility offset mismatch");
static_assert(offsetof(StagePVSOfflineVisiblityInfo, VisibilityThreshold) == 0x28, "StagePVSOfflineVisiblityInfo.VisibilityThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
