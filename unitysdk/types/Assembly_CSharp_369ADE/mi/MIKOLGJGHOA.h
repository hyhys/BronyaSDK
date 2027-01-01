#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MIKOLGJGHOA_CTOR_OFFSET UNITYSDK_OFFSET(0xC99E720)
#define MIKOLGJGHOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC99E800)
#define MIKOLGJGHOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC99EA60)
#define MIKOLGJGHOA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC99EED0)
#define MIKOLGJGHOA_TICK_OFFSET UNITYSDK_OFFSET(0xC99EF20)
#define MIKOLGJGHOA_BKCCFPHPIHM_OFFSET UNITYSDK_OFFSET(0xC99F000)
#define MIKOLGJGHOA_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xC99F0E0)
#define MIKOLGJGHOA_FINDKHJPLJP_OFFSET UNITYSDK_OFFSET(0xC99F280)
#define MIKOLGJGHOA_OBJPHEJOPJO_OFFSET UNITYSDK_OFFSET(0xC99F640)
#define MIKOLGJGHOA_FFIPPBBDFIK_OFFSET UNITYSDK_OFFSET(0xC99F7C0)

namespace offsets {
struct MIKOLGJGHOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60835u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IABJBNEHHOD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x28u;
    static constexpr ::std::size_t kField_COBBIPHNMLE = 0x30u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x38u;
    static constexpr ::std::size_t kField_IDOEBJDGHBF = 0x40u;
    static constexpr ::std::size_t kField_ECJHBGCDFHE = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99E720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC99E800u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC99EA60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC99EED0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC99EF20u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BKCCFPHPIHM = 0xC99F000u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xC99F0E0u;
    static constexpr ::std::uintptr_t kRva_FINDKHJPLJP = 0xC99F280u;
    static constexpr ::std::uintptr_t kRva_OBJPHEJOPJO = 0xC99F640u;
    static constexpr ::std::uintptr_t kRva_FFIPPBBDFIK = 0xC99F7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIKOLGJGHOA_TypeDefinitionIndex = 60835u;
#pragma pack(push, 1)
class MIKOLGJGHOA : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* IABJBNEHHOD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::RogueCurseChestPropInteract* JKJPFJALGKO; // 0x28
    ::KFELGAIGHAP* COBBIPHNMLE; // 0x30
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x38
    ::System::UInt32 IDOEBJDGHBF; // 0x40
    ::System::UInt32 ECJHBGCDFHE; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueCurseChestPropInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueCurseChestPropInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueCurseChestPropInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC99E800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC99EA60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC99EED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC99EF20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BKCCFPHPIHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKCCFPHPIHM { static constexpr ::std::uintptr_t rva = 0xC99F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCCFPHPIHM"; using Fn = Fn_BKCCFPHPIHM; };
    ::System::Void BKCCFPHPIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_BKCCFPHPIHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_BKCCFPHPIHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xC99F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FINDKHJPLJP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FINDKHJPLJP { static constexpr ::std::uintptr_t rva = 0xC99F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINDKHJPLJP"; using Fn = Fn_FINDKHJPLJP; };
    ::System::Void FINDKHJPLJP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_FINDKHJPLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_FINDKHJPLJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJPHEJOPJO = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBJPHEJOPJO { static constexpr ::std::uintptr_t rva = 0xC99F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJPHEJOPJO"; using Fn = Fn_OBJPHEJOPJO; };
    ::System::Void OBJPHEJOPJO(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_OBJPHEJOPJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_OBJPHEJOPJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFIPPBBDFIK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FFIPPBBDFIK { static constexpr ::std::uintptr_t rva = 0xC99F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFIPPBBDFIK"; using Fn = Fn_FFIPPBBDFIK; };
    ::System::Void FFIPPBBDFIK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKOLGJGHOA_FFIPPBBDFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKOLGJGHOA_FFIPPBBDFIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIKOLGJGHOA) == 0x48, "MIKOLGJGHOA size mismatch");
static_assert(offsetof(MIKOLGJGHOA, IABJBNEHHOD) == 0x18, "MIKOLGJGHOA.IABJBNEHHOD offset mismatch");
static_assert(offsetof(MIKOLGJGHOA, DDDNLILNMKA) == 0x20, "MIKOLGJGHOA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MIKOLGJGHOA, JKJPFJALGKO) == 0x28, "MIKOLGJGHOA.JKJPFJALGKO offset mismatch");
static_assert(offsetof(MIKOLGJGHOA, COBBIPHNMLE) == 0x30, "MIKOLGJGHOA.COBBIPHNMLE offset mismatch");
static_assert(offsetof(MIKOLGJGHOA, OGOFNHAGOPO) == 0x38, "MIKOLGJGHOA.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(MIKOLGJGHOA, IDOEBJDGHBF) == 0x40, "MIKOLGJGHOA.IDOEBJDGHBF offset mismatch");
static_assert(offsetof(MIKOLGJGHOA, ECJHBGCDFHE) == 0x44, "MIKOLGJGHOA.ECJHBGCDFHE offset mismatch");
UNITYSDK_DIAG_POP
