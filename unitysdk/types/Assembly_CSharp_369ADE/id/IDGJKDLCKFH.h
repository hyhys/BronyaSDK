#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define IDGJKDLCKFH_CTOR_OFFSET UNITYSDK_OFFSET(0x179C2A20)
#define IDGJKDLCKFH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179C2BF0)
#define IDGJKDLCKFH_TICK_OFFSET UNITYSDK_OFFSET(0x179C2DE0)
#define IDGJKDLCKFH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179C2EB0)
#define IDGJKDLCKFH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179C2D80)
#define IDGJKDLCKFH_LIKNNNKHLMO_OFFSET UNITYSDK_OFFSET(0x179C3200)
#define IDGJKDLCKFH_NBNHABPGIIB_OFFSET UNITYSDK_OFFSET(0x179C2F00)
#define IDGJKDLCKFH_AAFMOAMOILM_OFFSET UNITYSDK_OFFSET(0x179C3080)

namespace offsets {
struct IDGJKDLCKFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55761u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x20u;
    static constexpr ::std::size_t kField_FCOLIHKCCLG = 0x50u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C2A20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179C2BF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179C2DE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179C2EB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179C2D80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LIKNNNKHLMO = 0x179C3200u;
    static constexpr ::std::uintptr_t kRva_NBNHABPGIIB = 0x179C2F00u;
    static constexpr ::std::uintptr_t kRva_AAFMOAMOILM = 0x179C3080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDGJKDLCKFH_TypeDefinitionIndex = 55761u;
#pragma pack(push, 1)
class IDGJKDLCKFH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::MJKLAEILHPK OLMFJLICIIA; // 0x20
    ::GELIALJDFBL* FCOLIHKCCLG; // 0x50
    ::RPG::GameCore::WaitFloorSavedValueChange* OFKGLJOAMLD; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitFloorSavedValueChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitFloorSavedValueChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitFloorSavedValueChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179C2BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179C2DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179C2EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179C2D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LIKNNNKHLMO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LIKNNNKHLMO { static constexpr ::std::uintptr_t rva = 0x179C3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIKNNNKHLMO"; using Fn = Fn_LIKNNNKHLMO; };
    ::System::Void LIKNNNKHLMO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_LIKNNNKHLMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_LIKNNNKHLMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBNHABPGIIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBNHABPGIIB { static constexpr ::std::uintptr_t rva = 0x179C2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNHABPGIIB"; using Fn = Fn_NBNHABPGIIB; };
    ::System::Void NBNHABPGIIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_NBNHABPGIIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_NBNHABPGIIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAFMOAMOILM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAFMOAMOILM { static constexpr ::std::uintptr_t rva = 0x179C3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFMOAMOILM"; using Fn = Fn_AAFMOAMOILM; };
    ::System::Void AAFMOAMOILM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGJKDLCKFH_AAFMOAMOILM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGJKDLCKFH_AAFMOAMOILM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDGJKDLCKFH) == 0x60, "IDGJKDLCKFH size mismatch");
static_assert(offsetof(IDGJKDLCKFH, DDDNLILNMKA) == 0x18, "IDGJKDLCKFH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IDGJKDLCKFH, OLMFJLICIIA) == 0x20, "IDGJKDLCKFH.OLMFJLICIIA offset mismatch");
static_assert(offsetof(IDGJKDLCKFH, FCOLIHKCCLG) == 0x50, "IDGJKDLCKFH.FCOLIHKCCLG offset mismatch");
static_assert(offsetof(IDGJKDLCKFH, OFKGLJOAMLD) == 0x58, "IDGJKDLCKFH.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
