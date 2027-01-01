#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_ISMISSIONINPATH_OFFSET UNITYSDK_OFFSET(0xE6C4400)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_ISMISSIONINPATH_OFFSET_2 UNITYSDK_OFFSET(0xE6C4E00)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_TRYFINDSUBPATHDATAFROMMAINPATH_OFFSET UNITYSDK_OFFSET(0xE6CF1C0)
#define RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_GETMAINPATHFROMCHAPTERDATALISTBY_OFFSET UNITYSDK_OFFSET(0xE6CF260)

namespace RPG::Client {
namespace offsets {
struct HandbookMissionChronicleUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsMissionInPath = 0xE6C4400u;
    static constexpr ::std::uintptr_t kRva_IsMissionInPath_2 = 0xE6C4E00u;
    static constexpr ::std::uintptr_t kRva_TryFindSubPathDataFromMainPath = 0xE6CF1C0u;
    static constexpr ::std::uintptr_t kRva_GetMainPathFromChapterDataListBy = 0xE6CF260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookMissionChronicleUtils_TypeDefinitionIndex = 68744u;
#pragma pack(push, 1)
class HandbookMissionChronicleUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsMissionInPath = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_IsMissionInPath { static constexpr ::std::uintptr_t rva = 0xE6C4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionInPath"; using Fn = Fn_IsMissionInPath; };
    static ::System::Boolean IsMissionInPath(::System::UInt32 a1, ::RPG::Client::MissionChronicleMainPathData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_ISMISSIONINPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_ISMISSIONINPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMissionInPath_2 = ::System::Boolean (*)(::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*);
    struct Hook_IsMissionInPath_2 { static constexpr ::std::uintptr_t rva = 0xE6C4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMissionInPath"; using Fn = Fn_IsMissionInPath_2; };
    static ::System::Boolean IsMissionInPath_2(::System::UInt32 a1, ::RPG::Client::MissionChronicleSubPathData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_ISMISSIONINPATH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::Client::MissionChronicleSubPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_ISMISSIONINPATH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryFindSubPathDataFromMainPath = ::RPG::Client::MissionChronicleSubPathData* (*)(::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_TryFindSubPathDataFromMainPath { static constexpr ::std::uintptr_t rva = 0xE6CF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFindSubPathDataFromMainPath"; using Fn = Fn_TryFindSubPathDataFromMainPath; };
    static ::RPG::Client::MissionChronicleSubPathData* TryFindSubPathDataFromMainPath(::System::UInt32 a1, ::RPG::Client::MissionChronicleMainPathData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_TRYFINDSUBPATHDATAFROMMAINPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleSubPathData* (*)(::System::UInt32, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_TRYFINDSUBPATHDATAFROMMAINPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMainPathFromChapterDataListBy = ::RPG::Client::MissionChronicleMainPathData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainPathFromChapterDataListBy { static constexpr ::std::uintptr_t rva = 0xE6CF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainPathFromChapterDataListBy"; using Fn = Fn_GetMainPathFromChapterDataListBy; };
    static ::RPG::Client::MissionChronicleMainPathData* GetMainPathFromChapterDataListBy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_GETMAINPATHFROMCHAPTERDATALISTBY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MissionChronicleMainPathData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMISSIONCHRONICLEUTILS_GETMAINPATHFROMCHAPTERDATALISTBY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookMissionChronicleUtils) == 0x10, "HandbookMissionChronicleUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
