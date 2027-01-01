#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F698330)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F698250)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0x1F698340)

namespace RPG::GameCore {
namespace offsets {
struct CloseupShotProcedureTemplateList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Configs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F698330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F698250u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0x1F698340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloseupShotProcedureTemplateList_TypeDefinitionIndex = 17044u;
#pragma pack(push, 1)
class CloseupShotProcedureTemplateList : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CloseupShotProcedureConfig*>* Configs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F698330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureTemplateList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F698250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureTemplateList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureTemplateList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::RPG::GameCore::CloseupShotProcedureConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0x1F698340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::RPG::GameCore::CloseupShotProcedureConfig* PAABEMLAHOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CloseupShotProcedureConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloseupShotProcedureTemplateList) == 0x18, "CloseupShotProcedureTemplateList size mismatch");
static_assert(offsetof(CloseupShotProcedureTemplateList, Configs) == 0x10, "CloseupShotProcedureTemplateList.Configs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
