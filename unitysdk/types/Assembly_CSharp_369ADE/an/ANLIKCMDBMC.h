#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ANLIKCMDBMC_CTOR_OFFSET UNITYSDK_OFFSET(0x170C57D0)
#define ANLIKCMDBMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170C57E0)
#define ANLIKCMDBMC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x170C5830)
#define ANLIKCMDBMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170C5880)
#define ANLIKCMDBMC_TICK_OFFSET UNITYSDK_OFFSET(0x170C58D0)
#define ANLIKCMDBMC_JBABKCIMGLP_OFFSET UNITYSDK_OFFSET(0x170C5960)

namespace offsets {
struct ANLIKCMDBMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61252u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C57D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170C57E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x170C5830u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170C5880u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170C58D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JBABKCIMGLP = 0x170C5960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANLIKCMDBMC_TypeDefinitionIndex = 61252u;
#pragma pack(push, 1)
class ANLIKCMDBMC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::Client::Prop::V470CurveMovePuzzle* CCAHGFIABKE; // 0x20
    ::LDGFOHKLOII* IGHAHBNLIJA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LDGFOHKLOII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LDGFOHKLOII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLIKCMDBMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LDGFOHKLOII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLIKCMDBMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170C57E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLIKCMDBMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLIKCMDBMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x170C5830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLIKCMDBMC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLIKCMDBMC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170C5880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLIKCMDBMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLIKCMDBMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170C58D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLIKCMDBMC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLIKCMDBMC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JBABKCIMGLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBABKCIMGLP { static constexpr ::std::uintptr_t rva = 0x170C5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBABKCIMGLP"; using Fn = Fn_JBABKCIMGLP; };
    ::System::Boolean JBABKCIMGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANLIKCMDBMC_JBABKCIMGLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANLIKCMDBMC_JBABKCIMGLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANLIKCMDBMC) == 0x30, "ANLIKCMDBMC size mismatch");
static_assert(offsetof(ANLIKCMDBMC, EEFMDEHLLFI) == 0x18, "ANLIKCMDBMC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ANLIKCMDBMC, CCAHGFIABKE) == 0x20, "ANLIKCMDBMC.CCAHGFIABKE offset mismatch");
static_assert(offsetof(ANLIKCMDBMC, IGHAHBNLIJA) == 0x28, "ANLIKCMDBMC.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
