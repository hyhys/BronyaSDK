#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_GETGAMECONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1E7BCE60)
#define RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_GETGAMECONFIGPATH_OFFSET_2 UNITYSDK_OFFSET(0x1E7BCF50)
#define RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_EVALUATEOPERATION_OFFSET UNITYSDK_OFFSET(0x1E7BD000)

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct LittleGameShareUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetGameConfigPath = 0x1E7BCE60u;
    static constexpr ::std::uintptr_t kRva_GetGameConfigPath_2 = 0x1E7BCF50u;
    static constexpr ::std::uintptr_t kRva_EvaluateOperation = 0x1E7BD000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameShareUtils_TypeDefinitionIndex = 38601u;
#pragma pack(push, 1)
class LittleGameShareUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetGameConfigPath = ::System::String* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*);
    struct Hook_GetGameConfigPath { static constexpr ::std::uintptr_t rva = 0x1E7BCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameConfigPath"; using Fn = Fn_GetGameConfigPath; };
    static ::System::String* GetGameConfigPath(::RPG::GameCore::LittleGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_GETGAMECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_GETGAMECONFIGPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGameConfigPath_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGameConfigPath_2 { static constexpr ::std::uintptr_t rva = 0x1E7BCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameConfigPath"; using Fn = Fn_GetGameConfigPath_2; };
    static ::System::String* GetGameConfigPath_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_GETGAMECONFIGPATH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_GETGAMECONFIGPATH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EvaluateOperation = ::System::Boolean (*)(::System::Boolean, ::System::Boolean, ::RPG::GameCore::LogicOperationType, const ::MethodInfo*);
    struct Hook_EvaluateOperation { static constexpr ::std::uintptr_t rva = 0x1E7BD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateOperation"; using Fn = Fn_EvaluateOperation; };
    static ::System::Boolean EvaluateOperation(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::LogicOperationType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_EVALUATEOPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, ::System::Boolean, ::RPG::GameCore::LogicOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAMESHARE_LITTLEGAMESHAREUTILS_EVALUATEOPERATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameShareUtils) == 0x10, "LittleGameShareUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGameShare
