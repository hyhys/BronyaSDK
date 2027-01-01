#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPPMNFFLANH_CTOR_OFFSET UNITYSDK_OFFSET(0xC84E750)
#define LPPMNFFLANH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC84E810)
#define LPPMNFFLANH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC84E8B0)
#define LPPMNFFLANH_TICK_OFFSET UNITYSDK_OFFSET(0xC84E9C0)
#define LPPMNFFLANH_PFINFACFMKI_OFFSET UNITYSDK_OFFSET(0xC84E900)

namespace offsets {
struct LPPMNFFLANH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54459u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLGFDFNJILI = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::size_t kField_PNPLGMGKDBP = 0x34u;
    static constexpr ::std::size_t kField_JJKCNLBCNHN = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84E750u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC84E810u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC84E8B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC84E9C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PFINFACFMKI = 0xC84E900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPPMNFFLANH_TypeDefinitionIndex = 54459u;
#pragma pack(push, 1)
class LPPMNFFLANH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::DEEGAJPPPBG* HLGFDFNJILI; // 0x28
    ::System::Single PGMIOKKLHIE; // 0x30
    ::System::Boolean PNPLGMGKDBP; // 0x34
    ::System::Boolean JJKCNLBCNHN; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_MuteVision*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_MuteVision* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPPMNFFLANH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_MuteVision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPPMNFFLANH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC84E810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPPMNFFLANH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPPMNFFLANH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC84E8B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPPMNFFLANH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPPMNFFLANH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC84E9C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPPMNFFLANH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPPMNFFLANH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PFINFACFMKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFINFACFMKI { static constexpr ::std::uintptr_t rva = 0xC84E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFINFACFMKI"; using Fn = Fn_PFINFACFMKI; };
    ::System::Void PFINFACFMKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPPMNFFLANH_PFINFACFMKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPPMNFFLANH_PFINFACFMKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPPMNFFLANH) == 0x38, "LPPMNFFLANH size mismatch");
static_assert(offsetof(LPPMNFFLANH, HLGFDFNJILI) == 0x28, "LPPMNFFLANH.HLGFDFNJILI offset mismatch");
static_assert(offsetof(LPPMNFFLANH, PGMIOKKLHIE) == 0x30, "LPPMNFFLANH.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(LPPMNFFLANH, PNPLGMGKDBP) == 0x34, "LPPMNFFLANH.PNPLGMGKDBP offset mismatch");
static_assert(offsetof(LPPMNFFLANH, JJKCNLBCNHN) == 0x35, "LPPMNFFLANH.JJKCNLBCNHN offset mismatch");
UNITYSDK_DIAG_POP
