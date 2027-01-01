#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_CAMERANORMALCONFIGTEMPLATELIST_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD4A50)
#define RPG_CLIENT_CAMERANORMALCONFIGTEMPLATELIST_PBOLKOGPJJG_OFFSET UNITYSDK_OFFSET(0xDBCC780)

namespace RPG::Client {
namespace offsets {
struct CameraNormalConfigTemplateList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72858u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalConfigTemplateList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD4A50u;
    static constexpr ::std::uintptr_t kRva_PBOLKOGPJJG = 0xDBCC780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraNormalConfigTemplateList_TypeDefinitionIndex = 72858u;
#pragma pack(push, 1)
class CameraNormalConfigTemplateList : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::CameraNormalConfigTemplate*>* NormalConfigTemplateList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGTEMPLATELIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGTEMPLATELIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBOLKOGPJJG = ::RPG::Client::CameraNormalConfigTemplate* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PBOLKOGPJJG { static constexpr ::std::uintptr_t rva = 0xDBCC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBOLKOGPJJG"; using Fn = Fn_PBOLKOGPJJG; };
    ::RPG::Client::CameraNormalConfigTemplate* PBOLKOGPJJG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERANORMALCONFIGTEMPLATELIST_PBOLKOGPJJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraNormalConfigTemplate* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERANORMALCONFIGTEMPLATELIST_PBOLKOGPJJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraNormalConfigTemplateList) == 0x20, "CameraNormalConfigTemplateList size mismatch");
static_assert(offsetof(CameraNormalConfigTemplateList, NormalConfigTemplateList) == 0x18, "CameraNormalConfigTemplateList.NormalConfigTemplateList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
