#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/km/KMEKEGHGMOE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CCHJPCAAKOM_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9A60)
#define CCHJPCAAKOM_GET_ENEMY_OFFSET UNITYSDK_OFFSET(0xD7E9780)
#define CCHJPCAAKOM_SET_ENEMY_OFFSET UNITYSDK_OFFSET(0xD7E9790)
#define CCHJPCAAKOM_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0xD7E97A0)
#define CCHJPCAAKOM_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xD7E9820)
#define CCHJPCAAKOM_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0xD7E9880)
#define CCHJPCAAKOM_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xD7E98D0)
#define CCHJPCAAKOM_GBNCPKONMDF_OFFSET UNITYSDK_OFFSET(0xD7E99D0)
#define CCHJPCAAKOM_NLONNOPLGLL_OFFSET UNITYSDK_OFFSET(0xD7E9A20)

namespace offsets {
struct CCHJPCAAKOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87675u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Enemy_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E9A60u;
    static constexpr ::std::uintptr_t kRva_get_Enemy = 0xD7E9780u;
    static constexpr ::std::uintptr_t kRva_set_Enemy = 0xD7E9790u;
    static constexpr ::std::uintptr_t kRva_LICEAJDINOM = 0xD7E97A0u;
    static constexpr int kSlot_LICEAJDINOM = 25;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xD7E9820u;
    static constexpr int kSlot_MLMGEFIOION = 26;
    static constexpr ::std::uintptr_t kRva_LNLMELEFIKE = 0xD7E9880u;
    static constexpr int kSlot_LNLMELEFIKE = 27;
    static constexpr ::std::uintptr_t kRva_NJNGHBFJENE = 0xD7E98D0u;
    static constexpr int kSlot_NJNGHBFJENE = 33;
    static constexpr ::std::uintptr_t kRva_GBNCPKONMDF = 0xD7E99D0u;
    static constexpr int kSlot_GBNCPKONMDF = 35;
    static constexpr ::std::uintptr_t kRva_NLONNOPLGLL = 0xD7E9A20u;
    static constexpr int kSlot_NLONNOPLGLL = 42;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCHJPCAAKOM_TypeDefinitionIndex = 87675u;
#pragma pack(push, 1)
class CCHJPCAAKOM : public ::KMEKEGHGMOE {
public:
    ::LACEAOFMMDF* m_Enemy_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enemy = ::LACEAOFMMDF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enemy { static constexpr ::std::uintptr_t rva = 0xD7E9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enemy"; using Fn = Fn_get_Enemy; };
    ::LACEAOFMMDF* get_Enemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_GET_ENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LACEAOFMMDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_GET_ENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enemy = ::System::Void (*)(void*, ::LACEAOFMMDF*, const ::MethodInfo*);
    struct Hook_set_Enemy { static constexpr ::std::uintptr_t rva = 0xD7E9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enemy"; using Fn = Fn_set_Enemy; };
    ::System::Void set_Enemy(::LACEAOFMMDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_SET_ENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LACEAOFMMDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_SET_ENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICEAJDINOM = ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*);
    struct Hook_LICEAJDINOM { static constexpr ::std::uintptr_t rva = 0xD7E97A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LICEAJDINOM"; using Fn = Fn_LICEAJDINOM; };
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_LICEAJDINOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_LICEAJDINOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind CallVirtual_LICEAJDINOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xD7E9820u; static constexpr int slot = 26; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_LNLMELEFIKE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LNLMELEFIKE { static constexpr ::std::uintptr_t rva = 0xD7E9880u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LNLMELEFIKE"; using Fn = Fn_LNLMELEFIKE; };
    ::System::String* LNLMELEFIKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_LNLMELEFIKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_LNLMELEFIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LNLMELEFIKE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_NJNGHBFJENE = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_NJNGHBFJENE { static constexpr ::std::uintptr_t rva = 0xD7E98D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "NJNGHBFJENE"; using Fn = Fn_NJNGHBFJENE; };
    ::RPG::Client::TextID NJNGHBFJENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_NJNGHBFJENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_NJNGHBFJENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_NJNGHBFJENE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_GBNCPKONMDF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GBNCPKONMDF { static constexpr ::std::uintptr_t rva = 0xD7E99D0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GBNCPKONMDF"; using Fn = Fn_GBNCPKONMDF; };
    ::Il2CppObject* GBNCPKONMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_GBNCPKONMDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_GBNCPKONMDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GBNCPKONMDF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_NLONNOPLGLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLONNOPLGLL { static constexpr ::std::uintptr_t rva = 0xD7E9A20u; static constexpr int slot = 42; static constexpr ::std::string_view name = "NLONNOPLGLL"; using Fn = Fn_NLONNOPLGLL; };
    ::System::Boolean NLONNOPLGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHJPCAAKOM_NLONNOPLGLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHJPCAAKOM_NLONNOPLGLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NLONNOPLGLL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCHJPCAAKOM) == 0x38, "CCHJPCAAKOM size mismatch");
static_assert(offsetof(CCHJPCAAKOM, m_Enemy_k_u_BackingField) == 0x30, "CCHJPCAAKOM.m_Enemy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
