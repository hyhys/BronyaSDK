#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOMATERIALKEYWORDSETTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC54310)
#define RPG_CLIENT_MONOMATERIALKEYWORDSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC54090)
#define RPG_CLIENT_MONOMATERIALKEYWORDSETTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC54130)

namespace RPG::Client {
namespace offsets {
struct MonoMaterialKeywordSetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74240u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_material = 0x18u;
    static constexpr ::std::size_t kField_keywordName0 = 0x20u;
    static constexpr ::std::size_t kField_keywordState0 = 0x28u;
    static constexpr ::std::size_t kField_keywordName1 = 0x30u;
    static constexpr ::std::size_t kField_keywordState1 = 0x38u;
    static constexpr ::std::size_t kField_intName0 = 0x40u;
    static constexpr ::std::size_t kField_intValue0 = 0x48u;
    static constexpr ::std::size_t kField_OMPBEGMFNGM = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC54310u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC54090u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC54130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMaterialKeywordSetter_TypeDefinitionIndex = 74240u;
#pragma pack(push, 1)
class MonoMaterialKeywordSetter : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* material; // 0x18
    ::System::String* keywordName0; // 0x20
    ::System::Boolean keywordState0; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* keywordName1; // 0x30
    ::System::Boolean keywordState1; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* intName0; // 0x40
    ::System::Int32 intValue0; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Renderer* OMPBEGMFNGM; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC54310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALKEYWORDSETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALKEYWORDSETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC54090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALKEYWORDSETTER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALKEYWORDSETTER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC54130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMATERIALKEYWORDSETTER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMATERIALKEYWORDSETTER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMaterialKeywordSetter) == 0x58, "MonoMaterialKeywordSetter size mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, material) == 0x18, "MonoMaterialKeywordSetter.material offset mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, keywordName0) == 0x20, "MonoMaterialKeywordSetter.keywordName0 offset mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, keywordState0) == 0x28, "MonoMaterialKeywordSetter.keywordState0 offset mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, keywordName1) == 0x30, "MonoMaterialKeywordSetter.keywordName1 offset mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, keywordState1) == 0x38, "MonoMaterialKeywordSetter.keywordState1 offset mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, intName0) == 0x40, "MonoMaterialKeywordSetter.intName0 offset mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, intValue0) == 0x48, "MonoMaterialKeywordSetter.intValue0 offset mismatch");
static_assert(offsetof(MonoMaterialKeywordSetter, OMPBEGMFNGM) == 0x50, "MonoMaterialKeywordSetter.OMPBEGMFNGM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
