#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PICMINKDDFA_FMAKAHMBAPF_OFFSET UNITYSDK_OFFSET(0xD3A1E60)
#define PICMINKDDFA_FMAKAHMBAPF_OFFSET_2 UNITYSDK_OFFSET(0xD3A2070)
#define PICMINKDDFA_FMAKAHMBAPF_OFFSET_3 UNITYSDK_OFFSET(0xD3A2100)

namespace offsets {
struct PICMINKDDFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77990u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FMAKAHMBAPF = 0xD3A1E60u;
    static constexpr ::std::uintptr_t kRva_FMAKAHMBAPF_2 = 0xD3A2070u;
    static constexpr ::std::uintptr_t kRva_FMAKAHMBAPF_3 = 0xD3A2100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PICMINKDDFA_TypeDefinitionIndex = 77990u;
#pragma pack(push, 1)
class PICMINKDDFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FMAKAHMBAPF = ::NHLGPCOOCMA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FMAKAHMBAPF { static constexpr ::std::uintptr_t rva = 0xD3A1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMAKAHMBAPF"; using Fn = Fn_FMAKAHMBAPF; };
    static ::NHLGPCOOCMA* FMAKAHMBAPF(::RPG::Client::NavMap::IMapDataSource* a1, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>* a2, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICMINKDDFA_FMAKAHMBAPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHLGPCOOCMA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICMINKDDFA_FMAKAHMBAPF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FMAKAHMBAPF_2 = ::NHLGPCOOCMA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfos*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FMAKAHMBAPF_2 { static constexpr ::std::uintptr_t rva = 0xD3A2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMAKAHMBAPF"; using Fn = Fn_FMAKAHMBAPF_2; };
    static ::NHLGPCOOCMA* FMAKAHMBAPF_2(::RPG::Client::NavMap::IMapDataSource* a1, ::RPG::GameCore::LevelNavNodeConditionInfos* a2, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICMINKDDFA_FMAKAHMBAPF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHLGPCOOCMA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfos*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICMINKDDFA_FMAKAHMBAPF_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FMAKAHMBAPF_3 = ::NHLGPCOOCMA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FMAKAHMBAPF_3 { static constexpr ::std::uintptr_t rva = 0xD3A2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMAKAHMBAPF"; using Fn = Fn_FMAKAHMBAPF_3; };
    static ::NHLGPCOOCMA* FMAKAHMBAPF_3(::RPG::Client::NavMap::IMapDataSource* a1, ::RPG::GameCore::LevelNavNodeConditionInfo* a2, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PICMINKDDFA_FMAKAHMBAPF_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHLGPCOOCMA* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, ::Il2CppDictionary<::RPG::Client::NavMap::NavNodeConditionParamType, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PICMINKDDFA_FMAKAHMBAPF_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PICMINKDDFA) == 0x10, "PICMINKDDFA size mismatch");
UNITYSDK_DIAG_POP
