#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPNKAAHMBJI_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FA000)
#define PPNKAAHMBJI_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0xD4F9F60)
#define PPNKAAHMBJI_JMOJPBHODHH_OFFSET UNITYSDK_OFFSET(0xD4F9F70)
#define PPNKAAHMBJI_GET_CONTEXTGETTER_OFFSET UNITYSDK_OFFSET(0xD4F9F90)
#define PPNKAAHMBJI_JFFEBOFGCJL_OFFSET UNITYSDK_OFFSET(0xD4F9FA0)
#define PPNKAAHMBJI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xD4FA010)
#define PPNKAAHMBJI_DJMGCJCAJAI_OFFSET UNITYSDK_OFFSET(0xD4FAC10)
#define PPNKAAHMBJI_IEPECIELJGD_OFFSET UNITYSDK_OFFSET(0xD4FAE00)
#define PPNKAAHMBJI_KFMFFCJJDGN_OFFSET UNITYSDK_OFFSET(0xD4FAFF0)
#define PPNKAAHMBJI_KHHIGLGPLJA_OFFSET UNITYSDK_OFFSET(0xD4FA640)

namespace offsets {
struct PPNKAAHMBJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81887u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Services_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PBPIIBFFNCO = 0x18u;
    static constexpr ::std::size_t kField_u_u_ContextGetter_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FA000u;
    static constexpr ::std::uintptr_t kRva_get_u_Services = 0xD4F9F60u;
    static constexpr ::std::uintptr_t kRva_JMOJPBHODHH = 0xD4F9F70u;
    static constexpr ::std::uintptr_t kRva_get_u_ContextGetter = 0xD4F9F90u;
    static constexpr ::std::uintptr_t kRva_JFFEBOFGCJL = 0xD4F9FA0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xD4FA010u;
    static constexpr ::std::uintptr_t kRva_DJMGCJCAJAI = 0xD4FAC10u;
    static constexpr ::std::uintptr_t kRva_IEPECIELJGD = 0xD4FAE00u;
    static constexpr ::std::uintptr_t kRva_KFMFFCJJDGN = 0xD4FAFF0u;
    static constexpr ::std::uintptr_t kRva_KHHIGLGPLJA = 0xD4FA640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPNKAAHMBJI_TypeDefinitionIndex = 81887u;
#pragma pack(push, 1)
class PPNKAAHMBJI : public ::Il2CppObject {
public:
    using u_u_c = ::PPNKAAHMBJI__u_u_c;
    ::ECIIEBFKNMJ* u_u_Services_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::Type*, ::IOLNIIPOODC*>* PBPIIBFFNCO; // 0x18
    ::Il2CppObject* u_u_ContextGetter_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECIIEBFKNMJ* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_Services = ::ECIIEBFKNMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Services { static constexpr ::std::uintptr_t rva = 0xD4F9F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Services"; using Fn = Fn_get_u_Services; };
    ::ECIIEBFKNMJ* get_u_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECIIEBFKNMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMOJPBHODHH = ::HAJDFCHFBGN* (*)(void*, const ::MethodInfo*);
    struct Hook_JMOJPBHODHH { static constexpr ::std::uintptr_t rva = 0xD4F9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMOJPBHODHH"; using Fn = Fn_JMOJPBHODHH; };
    ::HAJDFCHFBGN* JMOJPBHODHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_JMOJPBHODHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HAJDFCHFBGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_JMOJPBHODHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ContextGetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ContextGetter { static constexpr ::std::uintptr_t rva = 0xD4F9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ContextGetter"; using Fn = Fn_get_u_ContextGetter; };
    ::Il2CppObject* get_u_ContextGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_GET_CONTEXTGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_GET_CONTEXTGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFFEBOFGCJL = ::GMGHBGLNMFF* (*)(void*, const ::MethodInfo*);
    struct Hook_JFFEBOFGCJL { static constexpr ::std::uintptr_t rva = 0xD4F9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFEBOFGCJL"; using Fn = Fn_JFFEBOFGCJL; };
    ::GMGHBGLNMFF* JFFEBOFGCJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_JFFEBOFGCJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMGHBGLNMFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_JFFEBOFGCJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xD4FA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::Il2CppObject* KFGJEKJHIMB(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJMGCJCAJAI = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_DJMGCJCAJAI { static constexpr ::std::uintptr_t rva = 0xD4FAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMGCJCAJAI"; using Fn = Fn_DJMGCJCAJAI; };
    ::KAKADGHNMFK* DJMGCJCAJAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_DJMGCJCAJAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_DJMGCJCAJAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEPECIELJGD = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_IEPECIELJGD { static constexpr ::std::uintptr_t rva = 0xD4FAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEPECIELJGD"; using Fn = Fn_IEPECIELJGD; };
    ::KAKADGHNMFK* IEPECIELJGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_IEPECIELJGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_IEPECIELJGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFMFFCJJDGN = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KFMFFCJJDGN { static constexpr ::std::uintptr_t rva = 0xD4FAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFMFFCJJDGN"; using Fn = Fn_KFMFFCJJDGN; };
    ::Il2CppObject* KFMFFCJJDGN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_KFMFFCJJDGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_KFMFFCJJDGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHHIGLGPLJA = ::IOLNIIPOODC* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_KHHIGLGPLJA { static constexpr ::std::uintptr_t rva = 0xD4FA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHHIGLGPLJA"; using Fn = Fn_KHHIGLGPLJA; };
    ::IOLNIIPOODC* KHHIGLGPLJA(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPNKAAHMBJI_KHHIGLGPLJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOLNIIPOODC* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPNKAAHMBJI_KHHIGLGPLJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPNKAAHMBJI) == 0x28, "PPNKAAHMBJI size mismatch");
static_assert(offsetof(PPNKAAHMBJI, u_u_Services_k_u_BackingField) == 0x10, "PPNKAAHMBJI.u_u_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(PPNKAAHMBJI, PBPIIBFFNCO) == 0x18, "PPNKAAHMBJI.PBPIIBFFNCO offset mismatch");
static_assert(offsetof(PPNKAAHMBJI, u_u_ContextGetter_k_u_BackingField) == 0x20, "PPNKAAHMBJI.u_u_ContextGetter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
