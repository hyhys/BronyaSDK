#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hh/HHJGACLHFDJ.h"

#define NPPLBENJAEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC58D0)
#define NPPLBENJAEM_BMCNGMBECOK_OFFSET UNITYSDK_OFFSET(0xCDC5170)
#define NPPLBENJAEM_EPNKLHCHFIH_OFFSET UNITYSDK_OFFSET(0xCDC5520)
#define NPPLBENJAEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCDC5690)
#define NPPLBENJAEM_IBKMEFCDDHF_OFFSET UNITYSDK_OFFSET(0xCDC5730)
#define NPPLBENJAEM_DJLFAEMMMDK_OFFSET UNITYSDK_OFFSET(0xCDC51C0)
#define NPPLBENJAEM_HGHNADHAMOG_OFFSET UNITYSDK_OFFSET(0xCDC5740)

namespace offsets {
struct NPPLBENJAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51256u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKHBIELEAOB = 0x28u;
    static constexpr ::std::size_t kField_ABJANJPBHEH = 0x30u;
    static constexpr ::std::size_t kField_HOAFIIPDPNA = 0x38u;
    static constexpr ::std::size_t kField_AMFHEJMFNJM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC58D0u;
    static constexpr ::std::uintptr_t kRva_BMCNGMBECOK = 0xCDC5170u;
    static constexpr ::std::uintptr_t kRva_EPNKLHCHFIH = 0xCDC5520u;
    static constexpr int kSlot_EPNKLHCHFIH = 7;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCDC5690u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_IBKMEFCDDHF = 0xCDC5730u;
    static constexpr ::std::uintptr_t kRva_DJLFAEMMMDK = 0xCDC51C0u;
    static constexpr ::std::uintptr_t kRva_HGHNADHAMOG = 0xCDC5740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPLBENJAEM_TypeDefinitionIndex = 51256u;
#pragma pack(push, 1)
class NPPLBENJAEM : public ::HHJGACLHFDJ {
public:
    ::Il2CppDictionary<::System::String*, ::System::Single>* KKHBIELEAOB; // 0x28
    ::Il2CppObject* ABJANJPBHEH; // 0x30
    ::LJGLNBLDDDJ* HOAFIIPDPNA; // 0x38
    ::System::Boolean AMFHEJMFNJM; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPLBENJAEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPLBENJAEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMCNGMBECOK = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_BMCNGMBECOK { static constexpr ::std::uintptr_t rva = 0xCDC5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCNGMBECOK"; using Fn = Fn_BMCNGMBECOK; };
    ::System::Void BMCNGMBECOK(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPLBENJAEM_BMCNGMBECOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPLBENJAEM_BMCNGMBECOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPNKLHCHFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNKLHCHFIH { static constexpr ::std::uintptr_t rva = 0xCDC5520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EPNKLHCHFIH"; using Fn = Fn_EPNKLHCHFIH; };
    ::System::Void EPNKLHCHFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPLBENJAEM_EPNKLHCHFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPLBENJAEM_EPNKLHCHFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPNKLHCHFIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCDC5690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPLBENJAEM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPLBENJAEM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IBKMEFCDDHF = ::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_IBKMEFCDDHF { static constexpr ::std::uintptr_t rva = 0xCDC5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBKMEFCDDHF"; using Fn = Fn_IBKMEFCDDHF; };
    ::Il2CppDictionary<::System::String*, ::System::Single>* IBKMEFCDDHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPLBENJAEM_IBKMEFCDDHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPLBENJAEM_IBKMEFCDDHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJLFAEMMMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJLFAEMMMDK { static constexpr ::std::uintptr_t rva = 0xCDC51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJLFAEMMMDK"; using Fn = Fn_DJLFAEMMMDK; };
    ::System::Void DJLFAEMMMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPLBENJAEM_DJLFAEMMMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPLBENJAEM_DJLFAEMMMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGHNADHAMOG = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HGHNADHAMOG { static constexpr ::std::uintptr_t rva = 0xCDC5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHNADHAMOG"; using Fn = Fn_HGHNADHAMOG; };
    ::System::Single HGHNADHAMOG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPLBENJAEM_HGHNADHAMOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPLBENJAEM_HGHNADHAMOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPLBENJAEM) == 0x48, "NPPLBENJAEM size mismatch");
static_assert(offsetof(NPPLBENJAEM, KKHBIELEAOB) == 0x28, "NPPLBENJAEM.KKHBIELEAOB offset mismatch");
static_assert(offsetof(NPPLBENJAEM, ABJANJPBHEH) == 0x30, "NPPLBENJAEM.ABJANJPBHEH offset mismatch");
static_assert(offsetof(NPPLBENJAEM, HOAFIIPDPNA) == 0x38, "NPPLBENJAEM.HOAFIIPDPNA offset mismatch");
static_assert(offsetof(NPPLBENJAEM, AMFHEJMFNJM) == 0x40, "NPPLBENJAEM.AMFHEJMFNJM offset mismatch");
UNITYSDK_DIAG_POP
