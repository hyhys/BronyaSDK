#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CGEJLGIOGND_CTOR_OFFSET UNITYSDK_OFFSET(0xE027B70)
#define CGEJLGIOGND_IIDOKGPPLNH_OFFSET UNITYSDK_OFFSET(0xE027D50)
#define CGEJLGIOGND_KGPFDMBIGEO_OFFSET UNITYSDK_OFFSET(0xE027EC0)
#define CGEJLGIOGND_PNIIIOFJBIC_OFFSET UNITYSDK_OFFSET(0xE027F70)
#define CGEJLGIOGND_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE028020)
#define CGEJLGIOGND_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xE028170)
#define CGEJLGIOGND_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE028250)
#define CGEJLGIOGND_TICK_OFFSET UNITYSDK_OFFSET(0xE028320)

namespace offsets {
struct CGEJLGIOGND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60608u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMMPAANPDKL = 0x18u;
    static constexpr ::std::size_t kField_DENDFLNKMLH = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_NBBPEAJLNED = 0x30u;
    static constexpr ::std::size_t kField_NNJOKIJLKKG = 0x38u;
    static constexpr ::std::size_t kField_KMBLBLPDHDI = 0x40u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE027B70u;
    static constexpr ::std::uintptr_t kRva_IIDOKGPPLNH = 0xE027D50u;
    static constexpr ::std::uintptr_t kRva_KGPFDMBIGEO = 0xE027EC0u;
    static constexpr ::std::uintptr_t kRva_PNIIIOFJBIC = 0xE027F70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE028020u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xE028170u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE028250u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE028320u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGEJLGIOGND_TypeDefinitionIndex = 60608u;
#pragma pack(push, 1)
class CGEJLGIOGND : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* CMMPAANPDKL; // 0x18
    ::KFELGAIGHAP* DENDFLNKMLH; // 0x20
    ::RPG::GameCore::MonopolyCheckSwitchMap* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* NBBPEAJLNED; // 0x30
    ::KFELGAIGHAP* NNJOKIJLKKG; // 0x38
    ::KFELGAIGHAP* KMBLBLPDHDI; // 0x40
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyCheckSwitchMap*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE027B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MonopolyCheckSwitchMap* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyCheckSwitchMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIDOKGPPLNH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IIDOKGPPLNH { static constexpr ::std::uintptr_t rva = 0xE027D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDOKGPPLNH"; using Fn = Fn_IIDOKGPPLNH; };
    ::System::Boolean IIDOKGPPLNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_IIDOKGPPLNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_IIDOKGPPLNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGPFDMBIGEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KGPFDMBIGEO { static constexpr ::std::uintptr_t rva = 0xE027EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGPFDMBIGEO"; using Fn = Fn_KGPFDMBIGEO; };
    ::System::Boolean KGPFDMBIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_KGPFDMBIGEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_KGPFDMBIGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNIIIOFJBIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNIIIOFJBIC { static constexpr ::std::uintptr_t rva = 0xE027F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIIIOFJBIC"; using Fn = Fn_PNIIIOFJBIC; };
    ::System::Boolean PNIIIOFJBIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_PNIIIOFJBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_PNIIIOFJBIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE028020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xE028170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE028250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE028320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEJLGIOGND_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEJLGIOGND_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGEJLGIOGND) == 0x50, "CGEJLGIOGND size mismatch");
static_assert(offsetof(CGEJLGIOGND, CMMPAANPDKL) == 0x18, "CGEJLGIOGND.CMMPAANPDKL offset mismatch");
static_assert(offsetof(CGEJLGIOGND, DENDFLNKMLH) == 0x20, "CGEJLGIOGND.DENDFLNKMLH offset mismatch");
static_assert(offsetof(CGEJLGIOGND, OFKGLJOAMLD) == 0x28, "CGEJLGIOGND.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CGEJLGIOGND, NBBPEAJLNED) == 0x30, "CGEJLGIOGND.NBBPEAJLNED offset mismatch");
static_assert(offsetof(CGEJLGIOGND, NNJOKIJLKKG) == 0x38, "CGEJLGIOGND.NNJOKIJLKKG offset mismatch");
static_assert(offsetof(CGEJLGIOGND, KMBLBLPDHDI) == 0x40, "CGEJLGIOGND.KMBLBLPDHDI offset mismatch");
static_assert(offsetof(CGEJLGIOGND, DDDNLILNMKA) == 0x48, "CGEJLGIOGND.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
