#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMNHLAPLAPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD034B10)
#define OMNHLAPLAPN_IONECFNBOMF_OFFSET UNITYSDK_OFFSET(0xD034C90)
#define OMNHLAPLAPN_GCAMODHMECB_OFFSET UNITYSDK_OFFSET(0xD034EB0)
#define OMNHLAPLAPN_JJFMNNKMANI_OFFSET UNITYSDK_OFFSET(0xD035820)
#define OMNHLAPLAPN_MMDMLPIIDDO_OFFSET UNITYSDK_OFFSET(0xD035420)
#define OMNHLAPLAPN_DBCJOOAGOIH_OFFSET UNITYSDK_OFFSET(0xD035990)
#define OMNHLAPLAPN_GOAOKNLEIAM_OFFSET UNITYSDK_OFFSET(0xD035CD0)
#define OMNHLAPLAPN_ONDLJDLEJAE_OFFSET UNITYSDK_OFFSET(0xD0355F0)

namespace offsets {
struct OMNHLAPLAPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82577u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDKNMEKFLFN = 0x10u;
    static constexpr ::std::size_t kField_PEGGABMOJEJ = 0x18u;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x20u;
    static constexpr ::std::size_t kField_FCLODFLINDE = 0x28u;
    static constexpr ::std::size_t kField_BGODJCCEJBB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD034B10u;
    static constexpr ::std::uintptr_t kRva_IONECFNBOMF = 0xD034C90u;
    static constexpr ::std::uintptr_t kRva_GCAMODHMECB = 0xD034EB0u;
    static constexpr ::std::uintptr_t kRva_JJFMNNKMANI = 0xD035820u;
    static constexpr ::std::uintptr_t kRva_MMDMLPIIDDO = 0xD035420u;
    static constexpr ::std::uintptr_t kRva_DBCJOOAGOIH = 0xD035990u;
    static constexpr ::std::uintptr_t kRva_GOAOKNLEIAM = 0xD035CD0u;
    static constexpr ::std::uintptr_t kRva_ONDLJDLEJAE = 0xD0355F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMNHLAPLAPN_TypeDefinitionIndex = 82577u;
#pragma pack(push, 1)
class OMNHLAPLAPN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::OMNHLAPLAPN__u_u_c_u_DisplayClass9_0;
    ::EHIOLMFKBNL* EDKNMEKFLFN; // 0x10
    ::Il2CppObject* PEGGABMOJEJ; // 0x18
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x20
    ::JEBOLPEJGCN* FCLODFLINDE; // 0x28
    ::GHCELHFHJPH* BGODJCCEJBB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::EHIOLMFKBNL*, ::GHCELHFHJPH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD034B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIEKNKNAHMB* a1, ::JEBOLPEJGCN* a2, ::EHIOLMFKBNL* a3, ::GHCELHFHJPH* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::EHIOLMFKBNL*, ::GHCELHFHJPH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IONECFNBOMF = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IONECFNBOMF { static constexpr ::std::uintptr_t rva = 0xD034C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IONECFNBOMF"; using Fn = Fn_IONECFNBOMF; };
    ::System::Boolean IONECFNBOMF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_IONECFNBOMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_IONECFNBOMF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GCAMODHMECB = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::Il2CppObject*, ::BBABBGIPMNP**, const ::MethodInfo*);
    struct Hook_GCAMODHMECB { static constexpr ::std::uintptr_t rva = 0xD034EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCAMODHMECB"; using Fn = Fn_GCAMODHMECB; };
    ::System::Boolean GCAMODHMECB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2, ::Il2CppObject* a3, ::BBABBGIPMNP** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_GCAMODHMECB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::Il2CppObject*, ::BBABBGIPMNP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_GCAMODHMECB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JJFMNNKMANI = ::System::Void (*)(void*, ::BBABBGIPMNP*, const ::MethodInfo*);
    struct Hook_JJFMNNKMANI { static constexpr ::std::uintptr_t rva = 0xD035820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFMNNKMANI"; using Fn = Fn_JJFMNNKMANI; };
    ::System::Void JJFMNNKMANI(::BBABBGIPMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_JJFMNNKMANI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBABBGIPMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_JJFMNNKMANI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDMLPIIDDO = ::Il2CppList<::System::Exception*>* (*)(void*, ::Il2CppObject*, ::AOPFJGOELGI*, ::GEDADBPPBKM*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MMDMLPIIDDO { static constexpr ::std::uintptr_t rva = 0xD035420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDMLPIIDDO"; using Fn = Fn_MMDMLPIIDDO; };
    ::Il2CppList<::System::Exception*>* MMDMLPIIDDO(::Il2CppObject* a1, ::AOPFJGOELGI* a2, ::GEDADBPPBKM* a3, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_MMDMLPIIDDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Exception*>* (*)(void*, ::Il2CppObject*, ::AOPFJGOELGI*, ::GEDADBPPBKM*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_MMDMLPIIDDO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DBCJOOAGOIH = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DBCJOOAGOIH { static constexpr ::std::uintptr_t rva = 0xD035990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCJOOAGOIH"; using Fn = Fn_DBCJOOAGOIH; };
    static ::System::Void DBCJOOAGOIH(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_DBCJOOAGOIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_DBCJOOAGOIH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOAOKNLEIAM = ::System::Void (*)(::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOAOKNLEIAM { static constexpr ::std::uintptr_t rva = 0xD035CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOAOKNLEIAM"; using Fn = Fn_GOAOKNLEIAM; };
    static ::System::Void GOAOKNLEIAM(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_GOAOKNLEIAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_GOAOKNLEIAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONDLJDLEJAE = ::System::Void (*)(::System::Exception*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ONDLJDLEJAE { static constexpr ::std::uintptr_t rva = 0xD0355F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDLJDLEJAE"; using Fn = Fn_ONDLJDLEJAE; };
    static ::System::Void ONDLJDLEJAE(::System::Exception* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMNHLAPLAPN_ONDLJDLEJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMNHLAPLAPN_ONDLJDLEJAE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMNHLAPLAPN) == 0x38, "OMNHLAPLAPN size mismatch");
static_assert(offsetof(OMNHLAPLAPN, EDKNMEKFLFN) == 0x10, "OMNHLAPLAPN.EDKNMEKFLFN offset mismatch");
static_assert(offsetof(OMNHLAPLAPN, PEGGABMOJEJ) == 0x18, "OMNHLAPLAPN.PEGGABMOJEJ offset mismatch");
static_assert(offsetof(OMNHLAPLAPN, IKDHAMAGMHI) == 0x20, "OMNHLAPLAPN.IKDHAMAGMHI offset mismatch");
static_assert(offsetof(OMNHLAPLAPN, FCLODFLINDE) == 0x28, "OMNHLAPLAPN.FCLODFLINDE offset mismatch");
static_assert(offsetof(OMNHLAPLAPN, BGODJCCEJBB) == 0x30, "OMNHLAPLAPN.BGODJCCEJBB offset mismatch");
UNITYSDK_DIAG_POP
