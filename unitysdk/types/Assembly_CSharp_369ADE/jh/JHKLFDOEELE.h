#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHKLFDOEELE_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C2D60)
#define JHKLFDOEELE_PAKJHBKAKPB_OFFSET UNITYSDK_OFFSET(0xC0C2E00)
#define JHKLFDOEELE_JDPHCBIGODO_OFFSET UNITYSDK_OFFSET(0xC0C3200)
#define JHKLFDOEELE_FKJNMEHANCJ_OFFSET UNITYSDK_OFFSET(0xC0C3490)
#define JHKLFDOEELE_AKBBKOJOAFF_OFFSET UNITYSDK_OFFSET(0xC0C3740)
#define JHKLFDOEELE_DBCJCOGGODF_OFFSET UNITYSDK_OFFSET(0xC0C3110)

namespace offsets {
struct JHKLFDOEELE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81477u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_KHBICBDBAPC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C2D60u;
    static constexpr ::std::uintptr_t kRva_PAKJHBKAKPB = 0xC0C2E00u;
    static constexpr ::std::uintptr_t kRva_JDPHCBIGODO = 0xC0C3200u;
    static constexpr ::std::uintptr_t kRva_FKJNMEHANCJ = 0xC0C3490u;
    static constexpr ::std::uintptr_t kRva_AKBBKOJOAFF = 0xC0C3740u;
    static constexpr ::std::uintptr_t kRva_DBCJCOGGODF = 0xC0C3110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHKLFDOEELE_TypeDefinitionIndex = 81477u;
#pragma pack(push, 1)
class JHKLFDOEELE : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::Il2CppList<::EJCAFDPKILE>* KHBICBDBAPC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKLFDOEELE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKLFDOEELE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAKJHBKAKPB = ::Il2CppObject* (*)(void*, ::IFKJDMIGAMG*, const ::MethodInfo*);
    struct Hook_PAKJHBKAKPB { static constexpr ::std::uintptr_t rva = 0xC0C2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKJHBKAKPB"; using Fn = Fn_PAKJHBKAKPB; };
    ::Il2CppObject* PAKJHBKAKPB(::IFKJDMIGAMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKLFDOEELE_PAKJHBKAKPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IFKJDMIGAMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKLFDOEELE_PAKJHBKAKPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDPHCBIGODO = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_JDPHCBIGODO { static constexpr ::std::uintptr_t rva = 0xC0C3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPHCBIGODO"; using Fn = Fn_JDPHCBIGODO; };
    ::System::Void JDPHCBIGODO(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKLFDOEELE_JDPHCBIGODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKLFDOEELE_JDPHCBIGODO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKJNMEHANCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKJNMEHANCJ { static constexpr ::std::uintptr_t rva = 0xC0C3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKJNMEHANCJ"; using Fn = Fn_FKJNMEHANCJ; };
    ::System::Void FKJNMEHANCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKLFDOEELE_FKJNMEHANCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKLFDOEELE_FKJNMEHANCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBBKOJOAFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBBKOJOAFF { static constexpr ::std::uintptr_t rva = 0xC0C3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBBKOJOAFF"; using Fn = Fn_AKBBKOJOAFF; };
    ::System::Void AKBBKOJOAFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKLFDOEELE_AKBBKOJOAFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKLFDOEELE_AKBBKOJOAFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBCJCOGGODF = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverOperationKind, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID, const ::MethodInfo*);
    struct Hook_DBCJCOGGODF { static constexpr ::std::uintptr_t rva = 0xC0C3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBCJCOGGODF"; using Fn = Fn_DBCJCOGGODF; };
    ::System::Void DBCJCOGGODF(::RPG::Client::LittleGame::ComicDessert::FeverOperationKind a1, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKLFDOEELE_DBCJCOGGODF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::FeverOperationKind, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKLFDOEELE_DBCJCOGGODF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHKLFDOEELE) == 0x20, "JHKLFDOEELE size mismatch");
static_assert(offsetof(JHKLFDOEELE, PDENFEFCAGN) == 0x10, "JHKLFDOEELE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JHKLFDOEELE, KHBICBDBAPC) == 0x18, "JHKLFDOEELE.KHBICBDBAPC offset mismatch");
UNITYSDK_DIAG_POP
