#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AKHDBDDAIKG_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2C040)
#define AKHDBDDAIKG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16D2C050)
#define AKHDBDDAIKG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D2C2E0)
#define AKHDBDDAIKG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16D2C330)
#define AKHDBDDAIKG_TICK_OFFSET UNITYSDK_OFFSET(0x16D2C380)
#define AKHDBDDAIKG_DPCOKBDIADP_OFFSET UNITYSDK_OFFSET(0x16D2C210)
#define AKHDBDDAIKG_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0x16D2C3E0)

namespace offsets {
struct AKHDBDDAIKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54984u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_BFIPMHHFJJH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2C040u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16D2C050u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D2C2E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16D2C330u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16D2C380u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DPCOKBDIADP = 0x16D2C210u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0x16D2C3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKHDBDDAIKG_TypeDefinitionIndex = 54984u;
#pragma pack(push, 1)
class AKHDBDDAIKG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ConvinceShowToast* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Boolean BFIPMHHFJJH; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceShowToast*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvinceShowToast* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHDBDDAIKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceShowToast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHDBDDAIKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16D2C050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHDBDDAIKG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHDBDDAIKG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D2C2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHDBDDAIKG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHDBDDAIKG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16D2C330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHDBDDAIKG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHDBDDAIKG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16D2C380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHDBDDAIKG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHDBDDAIKG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DPCOKBDIADP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DPCOKBDIADP { static constexpr ::std::uintptr_t rva = 0x16D2C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCOKBDIADP"; using Fn = Fn_DPCOKBDIADP; };
    ::System::String* DPCOKBDIADP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHDBDDAIKG_DPCOKBDIADP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHDBDDAIKG_DPCOKBDIADP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x16D2C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHDBDDAIKG_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHDBDDAIKG_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKHDBDDAIKG) == 0x30, "AKHDBDDAIKG size mismatch");
static_assert(offsetof(AKHDBDDAIKG, OFKGLJOAMLD) == 0x18, "AKHDBDDAIKG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AKHDBDDAIKG, DDDNLILNMKA) == 0x20, "AKHDBDDAIKG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AKHDBDDAIKG, BFIPMHHFJJH) == 0x28, "AKHDBDDAIKG.BFIPMHHFJJH offset mismatch");
UNITYSDK_DIAG_POP
