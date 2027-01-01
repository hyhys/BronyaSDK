#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/km/KMEKEGHGMOE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DGFLKMMAMPP_CTOR_OFFSET UNITYSDK_OFFSET(0x1035E290)
#define DGFLKMMAMPP_GET_ROLE_OFFSET UNITYSDK_OFFSET(0x1035E0D0)
#define DGFLKMMAMPP_SET_ROLE_OFFSET UNITYSDK_OFFSET(0x1035E0E0)
#define DGFLKMMAMPP_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x1035E0F0)
#define DGFLKMMAMPP_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1035E140)
#define DGFLKMMAMPP_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0x1035E1A0)
#define DGFLKMMAMPP_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0x1035E1F0)
#define DGFLKMMAMPP_PONEMADJBDB_OFFSET UNITYSDK_OFFSET(0x1035E250)

namespace offsets {
struct DGFLKMMAMPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87673u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035E290u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0x1035E0D0u;
    static constexpr ::std::uintptr_t kRva_set_Role = 0x1035E0E0u;
    static constexpr ::std::uintptr_t kRva_LICEAJDINOM = 0x1035E0F0u;
    static constexpr int kSlot_LICEAJDINOM = 25;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x1035E140u;
    static constexpr int kSlot_MLMGEFIOION = 26;
    static constexpr ::std::uintptr_t kRva_LNLMELEFIKE = 0x1035E1A0u;
    static constexpr int kSlot_LNLMELEFIKE = 27;
    static constexpr ::std::uintptr_t kRva_NJNGHBFJENE = 0x1035E1F0u;
    static constexpr int kSlot_NJNGHBFJENE = 33;
    static constexpr ::std::uintptr_t kRva_PONEMADJBDB = 0x1035E250u;
    static constexpr int kSlot_PONEMADJBDB = 43;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGFLKMMAMPP_TypeDefinitionIndex = 87673u;
#pragma pack(push, 1)
class DGFLKMMAMPP : public ::KMEKEGHGMOE {
public:
    ::ANJJOEGAEAN* m_Role_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Role = ::ANJJOEGAEAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0x1035E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::ANJJOEGAEAN* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANJJOEGAEAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Role = ::System::Void (*)(void*, ::ANJJOEGAEAN*, const ::MethodInfo*);
    struct Hook_set_Role { static constexpr ::std::uintptr_t rva = 0x1035E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Role"; using Fn = Fn_set_Role; };
    ::System::Void set_Role(::ANJJOEGAEAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_SET_ROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANJJOEGAEAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_SET_ROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICEAJDINOM = ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*);
    struct Hook_LICEAJDINOM { static constexpr ::std::uintptr_t rva = 0x1035E0F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LICEAJDINOM"; using Fn = Fn_LICEAJDINOM; };
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_LICEAJDINOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_LICEAJDINOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind CallVirtual_LICEAJDINOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x1035E140u; static constexpr int slot = 26; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_LNLMELEFIKE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LNLMELEFIKE { static constexpr ::std::uintptr_t rva = 0x1035E1A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LNLMELEFIKE"; using Fn = Fn_LNLMELEFIKE; };
    ::System::String* LNLMELEFIKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_LNLMELEFIKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_LNLMELEFIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LNLMELEFIKE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_NJNGHBFJENE = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NJNGHBFJENE { static constexpr ::std::uintptr_t rva = 0x1035E1F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "NJNGHBFJENE"; using Fn = Fn_NJNGHBFJENE; };
    ::RPG::Client::TextID NJNGHBFJENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_NJNGHBFJENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_NJNGHBFJENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NJNGHBFJENE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_PONEMADJBDB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PONEMADJBDB { static constexpr ::std::uintptr_t rva = 0x1035E250u; static constexpr int slot = 43; static constexpr ::std::string_view name = "PONEMADJBDB"; using Fn = Fn_PONEMADJBDB; };
    ::System::Boolean PONEMADJBDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGFLKMMAMPP_PONEMADJBDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGFLKMMAMPP_PONEMADJBDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PONEMADJBDB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGFLKMMAMPP) == 0x38, "DGFLKMMAMPP size mismatch");
static_assert(offsetof(DGFLKMMAMPP, m_Role_k_u_BackingField) == 0x30, "DGFLKMMAMPP.m_Role_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
