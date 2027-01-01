#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF473840)
#define RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0xF473630)
#define RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF473730)
#define RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF473790)
#define RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF473880)
#define RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_PARSEHYPERPARAMS_OFFSET UNITYSDK_OFFSET(0xF4738D0)
#define RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_PARSEHYPERPARAM_OFFSET UNITYSDK_OFFSET(0xF4742D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournUnderlineParamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71023u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Params = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF473840u;
    static constexpr ::std::uintptr_t kRva_get_Params = 0xF473630u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xF473730u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF473790u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF473880u;
    static constexpr ::std::uintptr_t kRva_m_ParseHyperParams = 0xF4738D0u;
    static constexpr ::std::uintptr_t kRva_m_ParseHyperParam = 0xF4742D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUnderlineParamInfo_TypeDefinitionIndex = 71023u;
#pragma pack(push, 1)
class RogueTournUnderlineParamInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IRogueTournUnderlineParam*>* m_Params; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF473840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Params = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Params { static constexpr ::std::uintptr_t rva = 0xF473630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Params"; using Fn = Fn_get_Params; };
    ::Il2CppObject* get_Params(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_GET_PARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_GET_PARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xF473730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournUnderlineParamInfo* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF473790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournUnderlineParamInfo* Create(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineParamInfo* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF473880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ParseHyperParams = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ParseHyperParams { static constexpr ::std::uintptr_t rva = 0xF4738D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseHyperParams"; using Fn = Fn_m_ParseHyperParams; };
    ::System::Void m_ParseHyperParams(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_PARSEHYPERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_PARSEHYPERPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ParseHyperParam = ::Il2CppObject* (*)(void*, ::OJDIPBBEIOB*, const ::MethodInfo*);
    struct Hook_m_ParseHyperParam { static constexpr ::std::uintptr_t rva = 0xF4742D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseHyperParam"; using Fn = Fn_m_ParseHyperParam; };
    ::Il2CppObject* m_ParseHyperParam(::OJDIPBBEIOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_PARSEHYPERPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OJDIPBBEIOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUNDERLINEPARAMINFO_PARSEHYPERPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUnderlineParamInfo) == 0x18, "RogueTournUnderlineParamInfo size mismatch");
static_assert(offsetof(RogueTournUnderlineParamInfo, m_Params) == 0x10, "RogueTournUnderlineParamInfo.m_Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
