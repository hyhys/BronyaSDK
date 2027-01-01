#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACENOAMLMIO_CTOR_OFFSET UNITYSDK_OFFSET(0xBACB390)
#define ACENOAMLMIO_CCTOR_OFFSET UNITYSDK_OFFSET(0xBACC810)
#define ACENOAMLMIO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBACB3B0)
#define ACENOAMLMIO_ODKIKMPCBHG_OFFSET UNITYSDK_OFFSET(0xBACBFD0)
#define ACENOAMLMIO_ODDHPJPIKHP_OFFSET UNITYSDK_OFFSET(0xBACC690)
#define ACENOAMLMIO_OJFCEHEOLPB_OFFSET UNITYSDK_OFFSET(0xBACC4D0)
#define ACENOAMLMIO_LJMECPEEKAA_OFFSET UNITYSDK_OFFSET(0xBACC190)
#define ACENOAMLMIO_HICCDFNCJFN_OFFSET UNITYSDK_OFFSET(0xBACC330)

namespace offsets {
struct ACENOAMLMIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uint32_t kStatic_KODKIDJINFA = 0x7550u;
    static constexpr ::std::uint32_t kStatic_DOOCLDPKGKM = 0x7554u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBACB390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBACC810u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBACB3B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ODKIKMPCBHG = 0xBACBFD0u;
    static constexpr ::std::uintptr_t kRva_ODDHPJPIKHP = 0xBACC690u;
    static constexpr ::std::uintptr_t kRva_OJFCEHEOLPB = 0xBACC4D0u;
    static constexpr ::std::uintptr_t kRva_LJMECPEEKAA = 0xBACC190u;
    static constexpr ::std::uintptr_t kRva_HICCDFNCJFN = 0xBACC330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACENOAMLMIO_TypeDefinitionIndex = 80848u;
#pragma pack(push, 1)
class ACENOAMLMIO : public ::Il2CppObject {
public:
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x10
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KODKIDJINFA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ACENOAMLMIO_TypeDefinitionIndex, 0x7550u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOOCLDPKGKM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ACENOAMLMIO_TypeDefinitionIndex, 0x7554u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBACB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBACC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBACB3B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ODKIKMPCBHG = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_ODKIKMPCBHG { static constexpr ::std::uintptr_t rva = 0xBACBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKIKMPCBHG"; using Fn = Fn_ODKIKMPCBHG; };
    ::System::Void ODKIKMPCBHG(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_ODKIKMPCBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_ODKIKMPCBHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODDHPJPIKHP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_ODDHPJPIKHP { static constexpr ::std::uintptr_t rva = 0xBACC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDHPJPIKHP"; using Fn = Fn_ODDHPJPIKHP; };
    ::System::Void ODDHPJPIKHP(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_ODDHPJPIKHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_ODDHPJPIKHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJFCEHEOLPB = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_OJFCEHEOLPB { static constexpr ::std::uintptr_t rva = 0xBACC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJFCEHEOLPB"; using Fn = Fn_OJFCEHEOLPB; };
    ::System::Void OJFCEHEOLPB(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_OJFCEHEOLPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_OJFCEHEOLPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJMECPEEKAA = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJMECPEEKAA { static constexpr ::std::uintptr_t rva = 0xBACC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJMECPEEKAA"; using Fn = Fn_LJMECPEEKAA; };
    ::System::Void LJMECPEEKAA(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_LJMECPEEKAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_LJMECPEEKAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HICCDFNCJFN = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_HICCDFNCJFN { static constexpr ::std::uintptr_t rva = 0xBACC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICCDFNCJFN"; using Fn = Fn_HICCDFNCJFN; };
    ::System::Void HICCDFNCJFN(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACENOAMLMIO_HICCDFNCJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACENOAMLMIO_HICCDFNCJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACENOAMLMIO) == 0x20, "ACENOAMLMIO size mismatch");
static_assert(offsetof(ACENOAMLMIO, EEFMDEHLLFI) == 0x10, "ACENOAMLMIO.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ACENOAMLMIO, PDENFEFCAGN) == 0x18, "ACENOAMLMIO.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
