#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEDDE90)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xEEDDFD0)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETALL_OFFSET UNITYSDK_OFFSET(0xEEDE030)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETMUTABLE_OFFSET UNITYSDK_OFFSET(0xEEDE110)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETALLMUTABLE_OFFSET UNITYSDK_OFFSET(0xEEDE170)

namespace RPG::Client::PetMarble::Level {
namespace offsets {
struct PetMarbleLevelModeRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Levels = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEDDE90u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEEDDFD0u;
    static constexpr int kSlot_Get = 4;
    static constexpr ::std::uintptr_t kRva_GetAll = 0xEEDE030u;
    static constexpr int kSlot_GetAll = 5;
    static constexpr ::std::uintptr_t kRva_GetMutable = 0xEEDE110u;
    static constexpr ::std::uintptr_t kRva_GetAllMutable = 0xEEDE170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleLevelModeRepository_TypeDefinitionIndex = 78137u;
#pragma pack(push, 1)
class PetMarbleLevelModeRepository : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::PetMarble::Level::PetMarbleLevelModeRepository__u_u_c_u_DisplayClass0_0;
    ::Il2CppDictionary<::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, ::RPG::Client::PetMarble::Level::PetMarbleLevelMode*>* m_Levels; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CEPBMKIIJIK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEDDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CEPBMKIIJIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEPBMKIIJIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEEDDFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* Get(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* CallVirtual_Get(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetAll = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAll { static constexpr ::std::uintptr_t rva = 0xEEDE030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetAll"; using Fn = Fn_GetAll; };
    ::Il2CppObject* GetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAll() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetMutable = ::RPG::Client::PetMarble::Level::PetMarbleLevelMode* (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*);
    struct Hook_GetMutable { static constexpr ::std::uintptr_t rva = 0xEEDE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMutable"; using Fn = Fn_GetMutable; };
    ::RPG::Client::PetMarble::Level::PetMarbleLevelMode* GetMutable(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETMUTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::PetMarbleLevelMode* (*)(void*, ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETMUTABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllMutable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMutable { static constexpr ::std::uintptr_t rva = 0xEEDE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMutable"; using Fn = Fn_GetAllMutable; };
    ::Il2CppObject* GetAllMutable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETALLMUTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODEREPOSITORY_GETALLMUTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleLevelModeRepository) == 0x18, "PetMarbleLevelModeRepository size mismatch");
static_assert(offsetof(PetMarbleLevelModeRepository, m_Levels) == 0x10, "PetMarbleLevelModeRepository.m_Levels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble::Level
