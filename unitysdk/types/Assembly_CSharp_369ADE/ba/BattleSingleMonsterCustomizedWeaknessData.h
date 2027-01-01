#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CustomizedMonsterStanceBarType.h"

#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4A000)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GET_STANCEBARTYPE_OFFSET UNITYSDK_OFFSET(0xDA66E20)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_SET_STANCEBARTYPE_OFFSET UNITYSDK_OFFSET(0xDA66E30)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xDA4A780)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_CONTAINS_OFFSET UNITYSDK_OFFSET(0xDA4A440)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GETACTIVESOURCE_OFFSET UNITYSDK_OFFSET(0xDA66E40)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_REPLACE_OFFSET UNITYSDK_OFFSET(0xDA4A010)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xDA4A7D0)
#define RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_REMOVE_OFFSET UNITYSDK_OFFSET(0xDA4A6D0)

namespace RPG::Client {
namespace offsets {
struct BattleSingleMonsterCustomizedWeaknessData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75011u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_m_StanceBarType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4A000u;
    static constexpr ::std::uintptr_t kRva_get_StanceBarType = 0xDA66E20u;
    static constexpr ::std::uintptr_t kRva_set_StanceBarType = 0xDA66E30u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xDA4A780u;
    static constexpr ::std::uintptr_t kRva_Contains = 0xDA4A440u;
    static constexpr ::std::uintptr_t kRva_GetActiveSource = 0xDA66E40u;
    static constexpr ::std::uintptr_t kRva_Replace = 0xDA4A010u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDA4A7D0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xDA4A6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSingleMonsterCustomizedWeaknessData_TypeDefinitionIndex = 75011u;
#pragma pack(push, 1)
class BattleSingleMonsterCustomizedWeaknessData : public ::Il2CppObject {
public:
    ::RPG::Client::BattleMonsterCustomizedWeaknessSource* m_Source; // 0x10
    ::System::String* m_UniqueName; // 0x18
    ::RPG::GameCore::CustomizedMonsterStanceBarType m_StanceBarType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StanceBarType = ::RPG::GameCore::CustomizedMonsterStanceBarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceBarType { static constexpr ::std::uintptr_t rva = 0xDA66E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StanceBarType"; using Fn = Fn_get_StanceBarType; };
    ::RPG::GameCore::CustomizedMonsterStanceBarType get_StanceBarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GET_STANCEBARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CustomizedMonsterStanceBarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GET_STANCEBARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StanceBarType = ::System::Void (*)(void*, ::RPG::GameCore::CustomizedMonsterStanceBarType, const ::MethodInfo*);
    struct Hook_set_StanceBarType { static constexpr ::std::uintptr_t rva = 0xDA66E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StanceBarType"; using Fn = Fn_set_StanceBarType; };
    ::System::Void set_StanceBarType(::RPG::GameCore::CustomizedMonsterStanceBarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_SET_STANCEBARTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CustomizedMonsterStanceBarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_SET_STANCEBARTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xDA4A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0xDA4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveSource = ::RPG::Client::BattleMonsterCustomizedWeaknessSource* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveSource { static constexpr ::std::uintptr_t rva = 0xDA66E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveSource"; using Fn = Fn_GetActiveSource; };
    ::RPG::Client::BattleMonsterCustomizedWeaknessSource* GetActiveSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GETACTIVESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterCustomizedWeaknessSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_GETACTIVESOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Replace = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::CustomizedMonsterStanceBarType, ::Il2CppList<::KILLLKIAIDO*>*, ::KLJLODIBPDF*, ::System::Single, const ::MethodInfo*);
    struct Hook_Replace { static constexpr ::std::uintptr_t rva = 0xDA4A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Replace"; using Fn = Fn_Replace; };
    ::System::Void Replace(::System::String* a1, ::RPG::GameCore::CustomizedMonsterStanceBarType a2, ::Il2CppList<::KILLLKIAIDO*>* a3, ::KLJLODIBPDF* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_REPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::CustomizedMonsterStanceBarType, ::Il2CppList<::KILLLKIAIDO*>*, ::KLJLODIBPDF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_REPLACE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, ::Il2CppList<::KILLLKIAIDO*>*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDA4A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::String* a1, ::System::Boolean a2, ::Il2CppObject* a3, ::System::Boolean a4, ::Il2CppList<::KILLLKIAIDO*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::System::Boolean, ::Il2CppList<::KILLLKIAIDO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xDA4A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLESINGLEMONSTERCUSTOMIZEDWEAKNESSDATA_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSingleMonsterCustomizedWeaknessData) == 0x28, "BattleSingleMonsterCustomizedWeaknessData size mismatch");
static_assert(offsetof(BattleSingleMonsterCustomizedWeaknessData, m_Source) == 0x10, "BattleSingleMonsterCustomizedWeaknessData.m_Source offset mismatch");
static_assert(offsetof(BattleSingleMonsterCustomizedWeaknessData, m_UniqueName) == 0x18, "BattleSingleMonsterCustomizedWeaknessData.m_UniqueName offset mismatch");
static_assert(offsetof(BattleSingleMonsterCustomizedWeaknessData, m_StanceBarType_k_u_BackingField) == 0x20, "BattleSingleMonsterCustomizedWeaknessData.m_StanceBarType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
