#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLESHOWUIPAGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA663F0)

namespace RPG::Client {
namespace offsets {
struct BattleShowUIPageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75091u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CasterName = 0x10u;
    static constexpr ::std::size_t kField_UIImageNodes = 0x18u;
    static constexpr ::std::size_t kField_TargetName = 0x20u;
    static constexpr ::std::size_t kField_AssetPath = 0x28u;
    static constexpr ::std::size_t kField_UITextParams = 0x30u;
    static constexpr ::std::size_t kField_LifeTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA663F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleShowUIPageParam_TypeDefinitionIndex = 75091u;
#pragma pack(push, 1)
class BattleShowUIPageParam : public ::Il2CppObject {
public:
    ::System::String* CasterName; // 0x10
    ::Il2CppArray<::RPG::GameCore::UIImageNode*>* UIImageNodes; // 0x18
    ::System::String* TargetName; // 0x20
    ::System::String* AssetPath; // 0x28
    ::Il2CppList<::RPG::Client::BattleShowUIPageTextParam*>* UITextParams; // 0x30
    ::System::Single LifeTime; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA663F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESHOWUIPAGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESHOWUIPAGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleShowUIPageParam) == 0x40, "BattleShowUIPageParam size mismatch");
static_assert(offsetof(BattleShowUIPageParam, CasterName) == 0x10, "BattleShowUIPageParam.CasterName offset mismatch");
static_assert(offsetof(BattleShowUIPageParam, UIImageNodes) == 0x18, "BattleShowUIPageParam.UIImageNodes offset mismatch");
static_assert(offsetof(BattleShowUIPageParam, TargetName) == 0x20, "BattleShowUIPageParam.TargetName offset mismatch");
static_assert(offsetof(BattleShowUIPageParam, AssetPath) == 0x28, "BattleShowUIPageParam.AssetPath offset mismatch");
static_assert(offsetof(BattleShowUIPageParam, UITextParams) == 0x30, "BattleShowUIPageParam.UITextParams offset mismatch");
static_assert(offsetof(BattleShowUIPageParam, LifeTime) == 0x38, "BattleShowUIPageParam.LifeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
