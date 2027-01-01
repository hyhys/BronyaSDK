#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LIBIHOGGGIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B9190)
#define LIBIHOGGGIJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6B91A0)
#define LIBIHOGGGIJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6B91E0)
#define LIBIHOGGGIJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6B94D0)
#define LIBIHOGGGIJ_TICK_OFFSET UNITYSDK_OFFSET(0xC6B9520)
#define LIBIHOGGGIJ_NHEOLMJCHCJ_OFFSET UNITYSDK_OFFSET(0xC6B93B0)
#define LIBIHOGGGIJ_ONNCFBCKLOG_OFFSET UNITYSDK_OFFSET(0xC6B9580)

namespace offsets {
struct LIBIHOGGGIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58026u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B9190u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6B91A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6B91E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC6B94D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6B9520u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NHEOLMJCHCJ = 0xC6B93B0u;
    static constexpr ::std::uintptr_t kRva_ONNCFBCKLOG = 0xC6B9580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIBIHOGGGIJ_TypeDefinitionIndex = 58026u;
#pragma pack(push, 1)
class LIBIHOGGGIJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SwitchStoryLine* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchStoryLine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchStoryLine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBIHOGGGIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchStoryLine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBIHOGGGIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6B91A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBIHOGGGIJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBIHOGGGIJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6B91E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBIHOGGGIJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBIHOGGGIJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC6B94D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBIHOGGGIJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBIHOGGGIJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6B9520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBIHOGGGIJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBIHOGGGIJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NHEOLMJCHCJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NHEOLMJCHCJ { static constexpr ::std::uintptr_t rva = 0xC6B93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEOLMJCHCJ"; using Fn = Fn_NHEOLMJCHCJ; };
    ::System::Boolean NHEOLMJCHCJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBIHOGGGIJ_NHEOLMJCHCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBIHOGGGIJ_NHEOLMJCHCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONNCFBCKLOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONNCFBCKLOG { static constexpr ::std::uintptr_t rva = 0xC6B9580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONNCFBCKLOG"; using Fn = Fn_ONNCFBCKLOG; };
    ::System::Void ONNCFBCKLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBIHOGGGIJ_ONNCFBCKLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBIHOGGGIJ_ONNCFBCKLOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIBIHOGGGIJ) == 0x28, "LIBIHOGGGIJ size mismatch");
static_assert(offsetof(LIBIHOGGGIJ, OFKGLJOAMLD) == 0x18, "LIBIHOGGGIJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LIBIHOGGGIJ, DDDNLILNMKA) == 0x20, "LIBIHOGGGIJ.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
