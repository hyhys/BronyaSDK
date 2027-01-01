#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_CTOR_OFFSET UNITYSDK_OFFSET(0xDB22360)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_GET_PETINSTANCE_OFFSET UNITYSDK_OFFSET(0xDB22320)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_SET_PETINSTANCE_OFFSET UNITYSDK_OFFSET(0xDB22330)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDB22340)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xDB22350)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxOpenResultPet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78529u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsNew_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB22360u;
    static constexpr ::std::uintptr_t kRva_get_PetInstance = 0xDB22320u;
    static constexpr ::std::uintptr_t kRva_set_PetInstance = 0xDB22330u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xDB22340u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xDB22350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxOpenResultPet_TypeDefinitionIndex = 78529u;
#pragma pack(push, 1)
class BlindBoxOpenResultPet : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* m_PetInstance_k_u_BackingField; // 0x10
    ::System::Boolean m_IsNew_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB22360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetInstance = ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetInstance { static constexpr ::std::uintptr_t rva = 0xDB22320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetInstance"; using Fn = Fn_get_PetInstance; };
    ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* get_PetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_GET_PETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_GET_PETINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetInstance = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*);
    struct Hook_set_PetInstance { static constexpr ::std::uintptr_t rva = 0xDB22330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetInstance"; using Fn = Fn_set_PetInstance; };
    ::System::Void set_PetInstance(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_SET_PETINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_SET_PETINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xDB22340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xDB22350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENRESULTPET_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxOpenResultPet) == 0x20, "BlindBoxOpenResultPet size mismatch");
static_assert(offsetof(BlindBoxOpenResultPet, m_PetInstance_k_u_BackingField) == 0x10, "BlindBoxOpenResultPet.m_PetInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxOpenResultPet, m_IsNew_k_u_BackingField) == 0x18, "BlindBoxOpenResultPet.m_IsNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
