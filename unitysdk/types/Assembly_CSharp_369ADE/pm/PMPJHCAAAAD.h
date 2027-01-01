#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMPJHCAAAAD_CTOR_OFFSET UNITYSDK_OFFSET(0xD484BE0)
#define PMPJHCAAAAD_LNNPBNBCHIN_OFFSET UNITYSDK_OFFSET(0xD484BF0)
#define PMPJHCAAAAD_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0xD484E10)

namespace offsets {
struct PMPJHCAAAAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78368u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x10u;
    static constexpr ::std::size_t kField_DJLOFBEABDA = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD484BE0u;
    static constexpr ::std::uintptr_t kRva_LNNPBNBCHIN = 0xD484BF0u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0xD484E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMPJHCAAAAD_TypeDefinitionIndex = 78368u;
#pragma pack(push, 1)
class PMPJHCAAAAD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::PMPJHCAAAAD__u_u_c_u_DisplayClass1_0;
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x10
    ::BACPDKLFMAF* DJLOFBEABDA; // 0x18
    ::RPG::Client::ComicDessert::Service::ComicDessertWindowService* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFOAFCPMFCA*, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService*, ::BACPDKLFMAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD484BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFOAFCPMFCA* a1, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService* a2, ::BACPDKLFMAF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPJHCAAAAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFOAFCPMFCA*, ::RPG::Client::ComicDessert::Service::ComicDessertWindowService*, ::BACPDKLFMAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPJHCAAAAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LNNPBNBCHIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNPBNBCHIN { static constexpr ::std::uintptr_t rva = 0xD484BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNPBNBCHIN"; using Fn = Fn_LNNPBNBCHIN; };
    ::System::Void LNNPBNBCHIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPJHCAAAAD_LNNPBNBCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPJHCAAAAD_LNNPBNBCHIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0xD484E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMPJHCAAAAD_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMPJHCAAAAD_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMPJHCAAAAD) == 0x28, "PMPJHCAAAAD size mismatch");
static_assert(offsetof(PMPJHCAAAAD, GCFHKJJNIFH) == 0x10, "PMPJHCAAAAD.GCFHKJJNIFH offset mismatch");
static_assert(offsetof(PMPJHCAAAAD, DJLOFBEABDA) == 0x18, "PMPJHCAAAAD.DJLOFBEABDA offset mismatch");
static_assert(offsetof(PMPJHCAAAAD, MPFFGNPIDOA) == 0x20, "PMPJHCAAAAD.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
