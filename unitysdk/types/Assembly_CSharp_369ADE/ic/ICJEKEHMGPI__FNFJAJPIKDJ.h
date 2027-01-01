#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICJEKEHMGPI_FNFJAJPIKDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179405E0)
#define ICJEKEHMGPI_FNFJAJPIKDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1793FF30)
#define ICJEKEHMGPI_FNFJAJPIKDJ_FNLJINEKAKJ_OFFSET UNITYSDK_OFFSET(0x1793FF80)
#define ICJEKEHMGPI_FNFJAJPIKDJ_KAMDFKNFHFB_OFFSET UNITYSDK_OFFSET(0x1793FF90)
#define ICJEKEHMGPI_FNFJAJPIKDJ_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x1793FFA0)
#define ICJEKEHMGPI_FNFJAJPIKDJ_JDPGFIBLFOP_OFFSET UNITYSDK_OFFSET(0x17940560)

namespace offsets {
struct ICJEKEHMGPI__FNFJAJPIKDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55603u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x10u;
    static constexpr ::std::size_t kField_IJJJEKGCLBD = 0x18u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x20u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x28u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x30u;
    static constexpr ::std::size_t kField_EMNHIJAIMBE = 0x38u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x3Cu;
    static constexpr ::std::size_t kField_NGJHLIEKOKB = 0x40u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179405E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1793FF30u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_FNLJINEKAKJ = 0x1793FF80u;
    static constexpr int kSlot_FNLJINEKAKJ = 4;
    static constexpr ::std::uintptr_t kRva_KAMDFKNFHFB = 0x1793FF90u;
    static constexpr int kSlot_KAMDFKNFHFB = 5;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x1793FFA0u;
    static constexpr int kSlot_LJOLGCNKIEH = 6;
    static constexpr ::std::uintptr_t kRva_JDPGFIBLFOP = 0x17940560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICJEKEHMGPI__FNFJAJPIKDJ_TypeDefinitionIndex = 55603u;
#pragma pack(push, 1)
class ICJEKEHMGPI__FNFJAJPIKDJ : public ::Il2CppObject {
public:
    ::System::Action* MGJLINFADJK; // 0x10
    ::System::String* IJJJEKGCLBD; // 0x18
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x20
    ::KDIEEDGHNEP* FLMODBLFAGD; // 0x28
    ::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x30
    ::System::Single EMNHIJAIMBE; // 0x38
    ::System::Single NPINECOCALC; // 0x3C
    ::System::Boolean NGJHLIEKOKB; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single IEHPFADHJFD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179405E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJEKEHMGPI_FNFJAJPIKDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJEKEHMGPI_FNFJAJPIKDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1793FF30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJEKEHMGPI_FNFJAJPIKDJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJEKEHMGPI_FNFJAJPIKDJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FNLJINEKAKJ = ::KDIEEDGHNEP* (*)(void*, const ::MethodInfo*);
    struct Hook_FNLJINEKAKJ { static constexpr ::std::uintptr_t rva = 0x1793FF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FNLJINEKAKJ"; using Fn = Fn_FNLJINEKAKJ; };
    ::KDIEEDGHNEP* FNLJINEKAKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJEKEHMGPI_FNFJAJPIKDJ_FNLJINEKAKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDIEEDGHNEP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJEKEHMGPI_FNFJAJPIKDJ_FNLJINEKAKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KDIEEDGHNEP* CallVirtual_FNLJINEKAKJ() {
        return ::unitysdk::invoke_virtual<::KDIEEDGHNEP*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KAMDFKNFHFB = ::System::Void (*)(void*, ::KDIEEDGHNEP*, const ::MethodInfo*);
    struct Hook_KAMDFKNFHFB { static constexpr ::std::uintptr_t rva = 0x1793FF90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAMDFKNFHFB"; using Fn = Fn_KAMDFKNFHFB; };
    ::System::Void KAMDFKNFHFB(::KDIEEDGHNEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJEKEHMGPI_FNFJAJPIKDJ_KAMDFKNFHFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDIEEDGHNEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJEKEHMGPI_FNFJAJPIKDJ_KAMDFKNFHFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAMDFKNFHFB(::KDIEEDGHNEP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x1793FFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJEKEHMGPI_FNFJAJPIKDJ_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJEKEHMGPI_FNFJAJPIKDJ_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JDPGFIBLFOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDPGFIBLFOP { static constexpr ::std::uintptr_t rva = 0x17940560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPGFIBLFOP"; using Fn = Fn_JDPGFIBLFOP; };
    ::System::Void JDPGFIBLFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICJEKEHMGPI_FNFJAJPIKDJ_JDPGFIBLFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICJEKEHMGPI_FNFJAJPIKDJ_JDPGFIBLFOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICJEKEHMGPI__FNFJAJPIKDJ) == 0x48, "ICJEKEHMGPI__FNFJAJPIKDJ size mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, MGJLINFADJK) == 0x10, "ICJEKEHMGPI__FNFJAJPIKDJ.MGJLINFADJK offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, IJJJEKGCLBD) == 0x18, "ICJEKEHMGPI__FNFJAJPIKDJ.IJJJEKGCLBD offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, MCLLALGABAB) == 0x20, "ICJEKEHMGPI__FNFJAJPIKDJ.MCLLALGABAB offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, FLMODBLFAGD) == 0x28, "ICJEKEHMGPI__FNFJAJPIKDJ.FLMODBLFAGD offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, MIAJNJNECOG) == 0x30, "ICJEKEHMGPI__FNFJAJPIKDJ.MIAJNJNECOG offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, EMNHIJAIMBE) == 0x38, "ICJEKEHMGPI__FNFJAJPIKDJ.EMNHIJAIMBE offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, NPINECOCALC) == 0x3C, "ICJEKEHMGPI__FNFJAJPIKDJ.NPINECOCALC offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, NGJHLIEKOKB) == 0x40, "ICJEKEHMGPI__FNFJAJPIKDJ.NGJHLIEKOKB offset mismatch");
static_assert(offsetof(ICJEKEHMGPI__FNFJAJPIKDJ, IEHPFADHJFD) == 0x44, "ICJEKEHMGPI__FNFJAJPIKDJ.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
