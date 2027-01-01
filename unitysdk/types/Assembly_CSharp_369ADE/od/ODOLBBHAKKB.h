#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define ODOLBBHAKKB_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC50C0)
#define ODOLBBHAKKB_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCEC5080)
#define ODOLBBHAKKB_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCEC5090)
#define ODOLBBHAKKB_GET_GENDER_OFFSET UNITYSDK_OFFSET(0xCEC50A0)
#define ODOLBBHAKKB_SET_GENDER_OFFSET UNITYSDK_OFFSET(0xCEC50B0)

namespace offsets {
struct ODOLBBHAKKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54132u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Gender_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC50C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCEC5080u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xCEC5090u;
    static constexpr ::std::uintptr_t kRva_get_Gender = 0xCEC50A0u;
    static constexpr int kSlot_get_Gender = 5;
    static constexpr ::std::uintptr_t kRva_set_Gender = 0xCEC50B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODOLBBHAKKB_TypeDefinitionIndex = 54132u;
#pragma pack(push, 1)
class ODOLBBHAKKB : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::RPG::GameCore::GenderType m_Gender_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODOLBBHAKKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODOLBBHAKKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCEC5080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODOLBBHAKKB_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODOLBBHAKKB_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xCEC5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODOLBBHAKKB_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODOLBBHAKKB_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Gender = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gender { static constexpr ::std::uintptr_t rva = 0xCEC50A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Gender"; using Fn = Fn_get_Gender; };
    ::RPG::GameCore::GenderType get_Gender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODOLBBHAKKB_GET_GENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODOLBBHAKKB_GET_GENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GenderType CallVirtual_get_Gender() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GenderType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Gender = ::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_set_Gender { static constexpr ::std::uintptr_t rva = 0xCEC50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gender"; using Fn = Fn_set_Gender; };
    ::System::Void set_Gender(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODOLBBHAKKB_SET_GENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODOLBBHAKKB_SET_GENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODOLBBHAKKB) == 0x20, "ODOLBBHAKKB size mismatch");
static_assert(offsetof(ODOLBBHAKKB, m_Name_k_u_BackingField) == 0x10, "ODOLBBHAKKB.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(ODOLBBHAKKB, m_Gender_k_u_BackingField) == 0x18, "ODOLBBHAKKB.m_Gender_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
