#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMJNOJDBGFL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA21EC0)
#define MMJNOJDBGFL_HMEKMEHHDEE_OFFSET UNITYSDK_OFFSET(0xCA21EE0)
#define MMJNOJDBGFL_ANPKHDDGEFE_OFFSET UNITYSDK_OFFSET(0xCA21F90)
#define MMJNOJDBGFL_CNBDPMMFAKP_OFFSET UNITYSDK_OFFSET(0xCA22130)
#define MMJNOJDBGFL_NIDLOMMNNOL_OFFSET UNITYSDK_OFFSET(0xCA220A0)
#define MMJNOJDBGFL_HNHDPOGCOOH_OFFSET UNITYSDK_OFFSET(0xCA221B0)
#define MMJNOJDBGFL_MJGCAKHGOFJ_OFFSET UNITYSDK_OFFSET(0xCA22690)

namespace offsets {
struct MMJNOJDBGFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66461u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDCPJNOPIDD = 0x10u;
    static constexpr ::std::size_t kField_DACMBPLECJN = 0x18u;
    static constexpr ::std::size_t kField_FDKBHNDNAEE = 0x20u;
    static constexpr ::std::size_t kField_PIACKEOFAOG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA21EC0u;
    static constexpr ::std::uintptr_t kRva_HMEKMEHHDEE = 0xCA21EE0u;
    static constexpr ::std::uintptr_t kRva_ANPKHDDGEFE = 0xCA21F90u;
    static constexpr ::std::uintptr_t kRva_CNBDPMMFAKP = 0xCA22130u;
    static constexpr ::std::uintptr_t kRva_NIDLOMMNNOL = 0xCA220A0u;
    static constexpr ::std::uintptr_t kRva_HNHDPOGCOOH = 0xCA221B0u;
    static constexpr ::std::uintptr_t kRva_MJGCAKHGOFJ = 0xCA22690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMJNOJDBGFL_TypeDefinitionIndex = 66461u;
#pragma pack(push, 1)
class MMJNOJDBGFL : public ::Il2CppObject {
public:
    ::CIICMHFLBNF* MDCPJNOPIDD; // 0x10
    ::CIFFEJCJFDJ* DACMBPLECJN; // 0x18
    ::CFCPFBDDOGG* FDKBHNDNAEE; // 0x20
    ::CJFNPDDFAMB* PIACKEOFAOG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CJFNPDDFAMB*, ::CIFFEJCJFDJ*, ::CIICMHFLBNF*, ::CFCPFBDDOGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA21EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CJFNPDDFAMB* a1, ::CIFFEJCJFDJ* a2, ::CIICMHFLBNF* a3, ::CFCPFBDDOGG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJNOJDBGFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJFNPDDFAMB*, ::CIFFEJCJFDJ*, ::CIICMHFLBNF*, ::CFCPFBDDOGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJNOJDBGFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HMEKMEHHDEE = ::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HMEKMEHHDEE { static constexpr ::std::uintptr_t rva = 0xCA21EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEKMEHHDEE"; using Fn = Fn_HMEKMEHHDEE; };
    ::LBPCONKMBIK* HMEKMEHHDEE(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJNOJDBGFL_HMEKMEHHDEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJNOJDBGFL_HMEKMEHHDEE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANPKHDDGEFE = ::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::BFMENAAGPDN*, const ::MethodInfo*);
    struct Hook_ANPKHDDGEFE { static constexpr ::std::uintptr_t rva = 0xCA21F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPKHDDGEFE"; using Fn = Fn_ANPKHDDGEFE; };
    ::LBPCONKMBIK* ANPKHDDGEFE(::System::UInt32 a1, ::BFMENAAGPDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJNOJDBGFL_ANPKHDDGEFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::BFMENAAGPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJNOJDBGFL_ANPKHDDGEFE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNBDPMMFAKP = ::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::BFMENAAGPDN*, const ::MethodInfo*);
    struct Hook_CNBDPMMFAKP { static constexpr ::std::uintptr_t rva = 0xCA22130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBDPMMFAKP"; using Fn = Fn_CNBDPMMFAKP; };
    ::LBPCONKMBIK* CNBDPMMFAKP(::System::UInt32 a1, ::BFMENAAGPDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJNOJDBGFL_CNBDPMMFAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, ::System::UInt32, ::BFMENAAGPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJNOJDBGFL_CNBDPMMFAKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIDLOMMNNOL = ::System::Void (*)(void*, ::LBPCONKMBIK*, ::BFMENAAGPDN*, const ::MethodInfo*);
    struct Hook_NIDLOMMNNOL { static constexpr ::std::uintptr_t rva = 0xCA220A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDLOMMNNOL"; using Fn = Fn_NIDLOMMNNOL; };
    ::System::Void NIDLOMMNNOL(::LBPCONKMBIK* a1, ::BFMENAAGPDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJNOJDBGFL_NIDLOMMNNOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBPCONKMBIK*, ::BFMENAAGPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJNOJDBGFL_NIDLOMMNNOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNHDPOGCOOH = ::Il2CppList<::KNAFLABINOA*>* (*)(void*, ::BFMENAAGPDN*, const ::MethodInfo*);
    struct Hook_HNHDPOGCOOH { static constexpr ::std::uintptr_t rva = 0xCA221B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHDPOGCOOH"; using Fn = Fn_HNHDPOGCOOH; };
    ::Il2CppList<::KNAFLABINOA*>* HNHDPOGCOOH(::BFMENAAGPDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJNOJDBGFL_HNHDPOGCOOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KNAFLABINOA*>* (*)(void*, ::BFMENAAGPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJNOJDBGFL_HNHDPOGCOOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJGCAKHGOFJ = ::Il2CppList<::FAPMPKICHBB*>* (*)(void*, ::BFMENAAGPDN*, const ::MethodInfo*);
    struct Hook_MJGCAKHGOFJ { static constexpr ::std::uintptr_t rva = 0xCA22690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGCAKHGOFJ"; using Fn = Fn_MJGCAKHGOFJ; };
    ::Il2CppList<::FAPMPKICHBB*>* MJGCAKHGOFJ(::BFMENAAGPDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMJNOJDBGFL_MJGCAKHGOFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FAPMPKICHBB*>* (*)(void*, ::BFMENAAGPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMJNOJDBGFL_MJGCAKHGOFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMJNOJDBGFL) == 0x30, "MMJNOJDBGFL size mismatch");
static_assert(offsetof(MMJNOJDBGFL, MDCPJNOPIDD) == 0x10, "MMJNOJDBGFL.MDCPJNOPIDD offset mismatch");
static_assert(offsetof(MMJNOJDBGFL, DACMBPLECJN) == 0x18, "MMJNOJDBGFL.DACMBPLECJN offset mismatch");
static_assert(offsetof(MMJNOJDBGFL, FDKBHNDNAEE) == 0x20, "MMJNOJDBGFL.FDKBHNDNAEE offset mismatch");
static_assert(offsetof(MMJNOJDBGFL, PIACKEOFAOG) == 0x28, "MMJNOJDBGFL.PIACKEOFAOG offset mismatch");
UNITYSDK_DIAG_POP
