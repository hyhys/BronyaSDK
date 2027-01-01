#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD3380)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_CREATE_OFFSET UNITYSDK_OFFSET(0xDFD3220)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_UPDATEFINISHSTATE_OFFSET UNITYSDK_OFFSET(0xDFD3510)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDFD3560)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ID_OFFSET UNITYSDK_OFFSET(0xDFD3920)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_ID_OFFSET UNITYSDK_OFFSET(0xDFD3930)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_DRINK_OFFSET UNITYSDK_OFFSET(0xDFD3940)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_DRINK_OFFSET UNITYSDK_OFFSET(0xDFD3950)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDFD3390)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDFD3960)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDFD3970)
#define RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDFD3980)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBarChallenge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66215u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Drink_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD3380u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDFD3220u;
    static constexpr ::std::uintptr_t kRva_UpdateFinishState = 0xDFD3510u;
    static constexpr ::std::uintptr_t kRva_m_IsUnlock = 0xDFD3560u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDFD3920u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDFD3930u;
    static constexpr ::std::uintptr_t kRva_get_Drink = 0xDFD3940u;
    static constexpr ::std::uintptr_t kRva_set_Drink = 0xDFD3950u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDFD3390u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xDFD3960u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xDFD3970u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDFD3980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBarChallenge_TypeDefinitionIndex = 66215u;
#pragma pack(push, 1)
class DrinkMakerBarChallenge : public ::Il2CppObject {
public:
    ::RPG::Client::DrinkMakerBarDrink* m_Drink_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DrinkMakerBarChallenge* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDFD3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DrinkMakerBarChallenge* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarChallenge* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateFinishState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateFinishState { static constexpr ::std::uintptr_t rva = 0xDFD3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFinishState"; using Fn = Fn_UpdateFinishState; };
    ::System::Void UpdateFinishState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_UPDATEFINISHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_UPDATEFINISHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDFD3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUnlock"; using Fn = Fn_m_IsUnlock; };
    ::System::Boolean m_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDFD3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDFD3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Drink = ::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Drink { static constexpr ::std::uintptr_t rva = 0xDFD3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Drink"; using Fn = Fn_get_Drink; };
    ::RPG::Client::DrinkMakerBarDrink* get_Drink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_DRINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarDrink* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_DRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Drink = ::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*);
    struct Hook_set_Drink { static constexpr ::std::uintptr_t rva = 0xDFD3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Drink"; using Fn = Fn_set_Drink; };
    ::System::Void set_Drink(::RPG::Client::DrinkMakerBarDrink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_DRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_DRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::DrinkMakerChallengeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDFD3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::DrinkMakerChallengeRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerChallengeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xDFD3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xDFD3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDFD3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARCHALLENGE_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBarChallenge) == 0x20, "DrinkMakerBarChallenge size mismatch");
static_assert(offsetof(DrinkMakerBarChallenge, m_Drink_k_u_BackingField) == 0x10, "DrinkMakerBarChallenge.m_Drink_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarChallenge, m_ID_k_u_BackingField) == 0x18, "DrinkMakerBarChallenge.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarChallenge, m_IsFinish_k_u_BackingField) == 0x1C, "DrinkMakerBarChallenge.m_IsFinish_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
