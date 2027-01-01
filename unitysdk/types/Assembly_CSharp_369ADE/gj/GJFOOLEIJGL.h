#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GJFOOLEIJGL_CTOR_OFFSET UNITYSDK_OFFSET(0x174FBC90)
#define GJFOOLEIJGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174FBCB0)
#define GJFOOLEIJGL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174FBDC0)
#define GJFOOLEIJGL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174FBF60)
#define GJFOOLEIJGL_TICK_OFFSET UNITYSDK_OFFSET(0x174FBFB0)
#define GJFOOLEIJGL_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0x174FBEA0)
#define GJFOOLEIJGL_PGCBCKNNCGH_OFFSET UNITYSDK_OFFSET(0x174FBD00)
#define GJFOOLEIJGL_EDLGIJCEENL_OFFSET UNITYSDK_OFFSET(0x174FC090)

namespace offsets {
struct GJFOOLEIJGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60902u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_FJGFCHGGPIL = 0x28u;
    static constexpr ::std::size_t kField_JEFFJNPPBGC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174FBC90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174FBCB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174FBDC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174FBF60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174FBFB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BHEIANKOOPN = 0x174FBEA0u;
    static constexpr ::std::uintptr_t kRva_PGCBCKNNCGH = 0x174FBD00u;
    static constexpr ::std::uintptr_t kRva_EDLGIJCEENL = 0x174FC090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJFOOLEIJGL_TypeDefinitionIndex = 60902u;
#pragma pack(push, 1)
class GJFOOLEIJGL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SaveMessage* OFKGLJOAMLD; // 0x20
    ::System::Single FJGFCHGGPIL; // 0x28
    ::System::Single JEFFJNPPBGC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SaveMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174FBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SaveMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SaveMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174FBCB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174FBDC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174FBF60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174FBFB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BHEIANKOOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEIANKOOPN { static constexpr ::std::uintptr_t rva = 0x174FBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEIANKOOPN"; using Fn = Fn_BHEIANKOOPN; };
    ::System::Void BHEIANKOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_BHEIANKOOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_BHEIANKOOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCBCKNNCGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBCKNNCGH { static constexpr ::std::uintptr_t rva = 0x174FBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBCKNNCGH"; using Fn = Fn_PGCBCKNNCGH; };
    ::System::Void PGCBCKNNCGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_PGCBCKNNCGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_PGCBCKNNCGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDLGIJCEENL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDLGIJCEENL { static constexpr ::std::uintptr_t rva = 0x174FC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLGIJCEENL"; using Fn = Fn_EDLGIJCEENL; };
    ::System::Void EDLGIJCEENL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFOOLEIJGL_EDLGIJCEENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFOOLEIJGL_EDLGIJCEENL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJFOOLEIJGL) == 0x30, "GJFOOLEIJGL size mismatch");
static_assert(offsetof(GJFOOLEIJGL, DDDNLILNMKA) == 0x18, "GJFOOLEIJGL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GJFOOLEIJGL, OFKGLJOAMLD) == 0x20, "GJFOOLEIJGL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GJFOOLEIJGL, FJGFCHGGPIL) == 0x28, "GJFOOLEIJGL.FJGFCHGGPIL offset mismatch");
static_assert(offsetof(GJFOOLEIJGL, JEFFJNPPBGC) == 0x2C, "GJFOOLEIJGL.JEFFJNPPBGC offset mismatch");
UNITYSDK_DIAG_POP
