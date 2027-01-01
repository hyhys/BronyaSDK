#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BPJGFDAOCKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50B490)
#define BPJGFDAOCKG_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E50B350)
#define BPJGFDAOCKG_SET_ID_OFFSET UNITYSDK_OFFSET(0x1E50B360)
#define BPJGFDAOCKG_GET_SPECIALAVATARID_OFFSET UNITYSDK_OFFSET(0x1E50B370)
#define BPJGFDAOCKG_SET_SPECIALAVATARID_OFFSET UNITYSDK_OFFSET(0x1E50B380)
#define BPJGFDAOCKG_GET_AVATARDECONAME_OFFSET UNITYSDK_OFFSET(0x1E50B390)
#define BPJGFDAOCKG_SET_AVATARDECONAME_OFFSET UNITYSDK_OFFSET(0x1E50B3A0)
#define BPJGFDAOCKG_GET_STAGEFEVERCOND_OFFSET UNITYSDK_OFFSET(0x1E50B3B0)
#define BPJGFDAOCKG_SET_STAGEFEVERCOND_OFFSET UNITYSDK_OFFSET(0x1E50B3C0)
#define BPJGFDAOCKG_GET_STAGEFEVERDESC_OFFSET UNITYSDK_OFFSET(0x1E50B3D0)
#define BPJGFDAOCKG_SET_STAGEFEVERDESC_OFFSET UNITYSDK_OFFSET(0x1E50B3E0)
#define BPJGFDAOCKG_GET_STAGEFEVERSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0x1E50B3F0)
#define BPJGFDAOCKG_SET_STAGEFEVERSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0x1E50B400)
#define BPJGFDAOCKG_GET_STAGEFEVERDESCPARAMS_OFFSET UNITYSDK_OFFSET(0x1E50B410)
#define BPJGFDAOCKG_SET_STAGEFEVERDESCPARAMS_OFFSET UNITYSDK_OFFSET(0x1E50B420)
#define BPJGFDAOCKG_GET_AVATARFEVERDESC_OFFSET UNITYSDK_OFFSET(0x1E50B430)
#define BPJGFDAOCKG_SET_AVATARFEVERDESC_OFFSET UNITYSDK_OFFSET(0x1E50B440)
#define BPJGFDAOCKG_GET_AVATARFEVERSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0x1E50B450)
#define BPJGFDAOCKG_SET_AVATARFEVERSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0x1E50B460)
#define BPJGFDAOCKG_GET_AVATARFEVERDESCPARAMS_OFFSET UNITYSDK_OFFSET(0x1E50B470)
#define BPJGFDAOCKG_SET_AVATARFEVERDESCPARAMS_OFFSET UNITYSDK_OFFSET(0x1E50B480)

namespace offsets {
struct BPJGFDAOCKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43533u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarFeverDescParams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarDecoName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StageFeverDescParams_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StageFeverCond_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarFeverDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarFeverSimpleDesc_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SpecialAvatarID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_StageFeverSimpleDesc_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_StageFeverDesc_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50B490u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x1E50B350u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x1E50B360u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarID = 0x1E50B370u;
    static constexpr ::std::uintptr_t kRva_set_SpecialAvatarID = 0x1E50B380u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDecoName = 0x1E50B390u;
    static constexpr ::std::uintptr_t kRva_set_AvatarDecoName = 0x1E50B3A0u;
    static constexpr ::std::uintptr_t kRva_get_StageFeverCond = 0x1E50B3B0u;
    static constexpr ::std::uintptr_t kRva_set_StageFeverCond = 0x1E50B3C0u;
    static constexpr ::std::uintptr_t kRva_get_StageFeverDesc = 0x1E50B3D0u;
    static constexpr ::std::uintptr_t kRva_set_StageFeverDesc = 0x1E50B3E0u;
    static constexpr ::std::uintptr_t kRva_get_StageFeverSimpleDesc = 0x1E50B3F0u;
    static constexpr ::std::uintptr_t kRva_set_StageFeverSimpleDesc = 0x1E50B400u;
    static constexpr ::std::uintptr_t kRva_get_StageFeverDescParams = 0x1E50B410u;
    static constexpr ::std::uintptr_t kRva_set_StageFeverDescParams = 0x1E50B420u;
    static constexpr ::std::uintptr_t kRva_get_AvatarFeverDesc = 0x1E50B430u;
    static constexpr ::std::uintptr_t kRva_set_AvatarFeverDesc = 0x1E50B440u;
    static constexpr ::std::uintptr_t kRva_get_AvatarFeverSimpleDesc = 0x1E50B450u;
    static constexpr ::std::uintptr_t kRva_set_AvatarFeverSimpleDesc = 0x1E50B460u;
    static constexpr ::std::uintptr_t kRva_get_AvatarFeverDescParams = 0x1E50B470u;
    static constexpr ::std::uintptr_t kRva_set_AvatarFeverDescParams = 0x1E50B480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPJGFDAOCKG_TypeDefinitionIndex = 43533u;
#pragma pack(push, 1)
class BPJGFDAOCKG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AvatarFeverDescParams_k_u_BackingField; // 0x10
    ::System::String* m_AvatarDecoName_k_u_BackingField; // 0x18
    ::Il2CppObject* m_StageFeverDescParams_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_StageFeverCond_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_AvatarFeverDesc_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_AvatarFeverSimpleDesc_k_u_BackingField; // 0x48
    ::System::UInt32 m_SpecialAvatarID_k_u_BackingField; // 0x58
    ::System::UInt32 m_ID_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_StageFeverSimpleDesc_k_u_BackingField; // 0x60
    ::RPG::Client::TextID m_StageFeverDesc_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x1E50B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x1E50B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarID { static constexpr ::std::uintptr_t rva = 0x1E50B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarID"; using Fn = Fn_get_SpecialAvatarID; };
    ::System::UInt32 get_SpecialAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_SPECIALAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_SPECIALAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialAvatarID { static constexpr ::std::uintptr_t rva = 0x1E50B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialAvatarID"; using Fn = Fn_set_SpecialAvatarID; };
    ::System::Void set_SpecialAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_SPECIALAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_SPECIALAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarDecoName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDecoName { static constexpr ::std::uintptr_t rva = 0x1E50B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDecoName"; using Fn = Fn_get_AvatarDecoName; };
    ::System::String* get_AvatarDecoName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_AVATARDECONAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_AVATARDECONAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarDecoName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarDecoName { static constexpr ::std::uintptr_t rva = 0x1E50B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarDecoName"; using Fn = Fn_set_AvatarDecoName; };
    ::System::Void set_AvatarDecoName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_AVATARDECONAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_AVATARDECONAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageFeverCond = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageFeverCond { static constexpr ::std::uintptr_t rva = 0x1E50B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageFeverCond"; using Fn = Fn_get_StageFeverCond; };
    ::RPG::Client::TextID get_StageFeverCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_STAGEFEVERCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_STAGEFEVERCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageFeverCond = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_StageFeverCond { static constexpr ::std::uintptr_t rva = 0x1E50B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageFeverCond"; using Fn = Fn_set_StageFeverCond; };
    ::System::Void set_StageFeverCond(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_STAGEFEVERCOND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_STAGEFEVERCOND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageFeverDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageFeverDesc { static constexpr ::std::uintptr_t rva = 0x1E50B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageFeverDesc"; using Fn = Fn_get_StageFeverDesc; };
    ::RPG::Client::TextID get_StageFeverDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_STAGEFEVERDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_STAGEFEVERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageFeverDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_StageFeverDesc { static constexpr ::std::uintptr_t rva = 0x1E50B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageFeverDesc"; using Fn = Fn_set_StageFeverDesc; };
    ::System::Void set_StageFeverDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_STAGEFEVERDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_STAGEFEVERDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageFeverSimpleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageFeverSimpleDesc { static constexpr ::std::uintptr_t rva = 0x1E50B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageFeverSimpleDesc"; using Fn = Fn_get_StageFeverSimpleDesc; };
    ::RPG::Client::TextID get_StageFeverSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_STAGEFEVERSIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_STAGEFEVERSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageFeverSimpleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_StageFeverSimpleDesc { static constexpr ::std::uintptr_t rva = 0x1E50B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageFeverSimpleDesc"; using Fn = Fn_set_StageFeverSimpleDesc; };
    ::System::Void set_StageFeverSimpleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_STAGEFEVERSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_STAGEFEVERSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageFeverDescParams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageFeverDescParams { static constexpr ::std::uintptr_t rva = 0x1E50B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageFeverDescParams"; using Fn = Fn_get_StageFeverDescParams; };
    ::Il2CppObject* get_StageFeverDescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_STAGEFEVERDESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_STAGEFEVERDESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageFeverDescParams = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StageFeverDescParams { static constexpr ::std::uintptr_t rva = 0x1E50B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageFeverDescParams"; using Fn = Fn_set_StageFeverDescParams; };
    ::System::Void set_StageFeverDescParams(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_STAGEFEVERDESCPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_STAGEFEVERDESCPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarFeverDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarFeverDesc { static constexpr ::std::uintptr_t rva = 0x1E50B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarFeverDesc"; using Fn = Fn_get_AvatarFeverDesc; };
    ::RPG::Client::TextID get_AvatarFeverDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_AVATARFEVERDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_AVATARFEVERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarFeverDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_AvatarFeverDesc { static constexpr ::std::uintptr_t rva = 0x1E50B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarFeverDesc"; using Fn = Fn_set_AvatarFeverDesc; };
    ::System::Void set_AvatarFeverDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_AVATARFEVERDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_AVATARFEVERDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarFeverSimpleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarFeverSimpleDesc { static constexpr ::std::uintptr_t rva = 0x1E50B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarFeverSimpleDesc"; using Fn = Fn_get_AvatarFeverSimpleDesc; };
    ::RPG::Client::TextID get_AvatarFeverSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_AVATARFEVERSIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_AVATARFEVERSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarFeverSimpleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_AvatarFeverSimpleDesc { static constexpr ::std::uintptr_t rva = 0x1E50B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarFeverSimpleDesc"; using Fn = Fn_set_AvatarFeverSimpleDesc; };
    ::System::Void set_AvatarFeverSimpleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_AVATARFEVERSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_AVATARFEVERSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarFeverDescParams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarFeverDescParams { static constexpr ::std::uintptr_t rva = 0x1E50B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarFeverDescParams"; using Fn = Fn_get_AvatarFeverDescParams; };
    ::Il2CppObject* get_AvatarFeverDescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_GET_AVATARFEVERDESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_GET_AVATARFEVERDESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarFeverDescParams = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarFeverDescParams { static constexpr ::std::uintptr_t rva = 0x1E50B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarFeverDescParams"; using Fn = Fn_set_AvatarFeverDescParams; };
    ::System::Void set_AvatarFeverDescParams(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPJGFDAOCKG_SET_AVATARFEVERDESCPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPJGFDAOCKG_SET_AVATARFEVERDESCPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPJGFDAOCKG) == 0x80, "BPJGFDAOCKG size mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_AvatarFeverDescParams_k_u_BackingField) == 0x10, "BPJGFDAOCKG.m_AvatarFeverDescParams_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_AvatarDecoName_k_u_BackingField) == 0x18, "BPJGFDAOCKG.m_AvatarDecoName_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_StageFeverDescParams_k_u_BackingField) == 0x20, "BPJGFDAOCKG.m_StageFeverDescParams_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_StageFeverCond_k_u_BackingField) == 0x28, "BPJGFDAOCKG.m_StageFeverCond_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_AvatarFeverDesc_k_u_BackingField) == 0x38, "BPJGFDAOCKG.m_AvatarFeverDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_AvatarFeverSimpleDesc_k_u_BackingField) == 0x48, "BPJGFDAOCKG.m_AvatarFeverSimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_SpecialAvatarID_k_u_BackingField) == 0x58, "BPJGFDAOCKG.m_SpecialAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_ID_k_u_BackingField) == 0x5C, "BPJGFDAOCKG.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_StageFeverSimpleDesc_k_u_BackingField) == 0x60, "BPJGFDAOCKG.m_StageFeverSimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(BPJGFDAOCKG, m_StageFeverDesc_k_u_BackingField) == 0x70, "BPJGFDAOCKG.m_StageFeverDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
