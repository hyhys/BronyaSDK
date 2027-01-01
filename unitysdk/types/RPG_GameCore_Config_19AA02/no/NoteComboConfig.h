#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NOTECOMBOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99CBF0)
#define RPG_GAMECORE_NOTECOMBOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99CA60)
#define RPG_GAMECORE_NOTECOMBOCONFIG_MKLHGOOEPFI_OFFSET UNITYSDK_OFFSET(0x1F99CC00)
#define RPG_GAMECORE_NOTECOMBOCONFIG_OJIGJHJKNGL_OFFSET UNITYSDK_OFFSET(0x1F99CC30)
#define RPG_GAMECORE_NOTECOMBOCONFIG_IONAIIEOFNF_OFFSET UNITYSDK_OFFSET(0x1F99CC40)

namespace RPG::GameCore {
namespace offsets {
struct NoteComboConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17732u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Template = 0x10u;
    static constexpr ::std::size_t kField_DeltaBeatNum = 0x18u;
    static constexpr ::std::size_t kField_NoteList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99CBF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99CA60u;
    static constexpr ::std::uintptr_t kRva_MKLHGOOEPFI = 0x1F99CC00u;
    static constexpr ::std::uintptr_t kRva_OJIGJHJKNGL = 0x1F99CC30u;
    static constexpr ::std::uintptr_t kRva_IONAIIEOFNF = 0x1F99CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoteComboConfig_TypeDefinitionIndex = 17732u;
#pragma pack(push, 1)
class NoteComboConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Template; // 0x10
    ::System::Single DeltaBeatNum; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::NoteConfig*>* NoteList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteComboConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NoteComboConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteComboConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MKLHGOOEPFI = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MKLHGOOEPFI { static constexpr ::std::uintptr_t rva = 0x1F99CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLHGOOEPFI"; using Fn = Fn_MKLHGOOEPFI; };
    ::Il2CppList<::System::String*>* MKLHGOOEPFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOCONFIG_MKLHGOOEPFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOCONFIG_MKLHGOOEPFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJIGJHJKNGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJIGJHJKNGL { static constexpr ::std::uintptr_t rva = 0x1F99CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJIGJHJKNGL"; using Fn = Fn_OJIGJHJKNGL; };
    ::System::Void OJIGJHJKNGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOCONFIG_OJIGJHJKNGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOCONFIG_OJIGJHJKNGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IONAIIEOFNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IONAIIEOFNF { static constexpr ::std::uintptr_t rva = 0x1F99CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IONAIIEOFNF"; using Fn = Fn_IONAIIEOFNF; };
    ::System::Void IONAIIEOFNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTECOMBOCONFIG_IONAIIEOFNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTECOMBOCONFIG_IONAIIEOFNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoteComboConfig) == 0x28, "NoteComboConfig size mismatch");
static_assert(offsetof(NoteComboConfig, Template) == 0x10, "NoteComboConfig.Template offset mismatch");
static_assert(offsetof(NoteComboConfig, DeltaBeatNum) == 0x18, "NoteComboConfig.DeltaBeatNum offset mismatch");
static_assert(offsetof(NoteComboConfig, NoteList) == 0x20, "NoteComboConfig.NoteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
