#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCBFBGLJDFB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8E1F0)
#define JCBFBGLJDFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF8EAD0)
#define JCBFBGLJDFB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF8EBB0)
#define JCBFBGLJDFB_TICK_OFFSET UNITYSDK_OFFSET(0xBF8F150)
#define JCBFBGLJDFB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBF8F230)
#define JCBFBGLJDFB_MHHDKCPGOJI_OFFSET UNITYSDK_OFFSET(0xBF8EED0)
#define JCBFBGLJDFB_EOIBMFKIIHL_OFFSET UNITYSDK_OFFSET(0xBF8F080)
#define JCBFBGLJDFB_BEPBDGBNNBC_OFFSET UNITYSDK_OFFSET(0xBF8F310)

namespace offsets {
struct JCBFBGLJDFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54424u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDJMDBIPKOE = 0x28u;
    static constexpr ::std::size_t kField_FLANFCPMIPC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8E1F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF8EAD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF8EBB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBF8F150u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBF8F230u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_MHHDKCPGOJI = 0xBF8EED0u;
    static constexpr ::std::uintptr_t kRva_EOIBMFKIIHL = 0xBF8F080u;
    static constexpr ::std::uintptr_t kRva_BEPBDGBNNBC = 0xBF8F310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCBFBGLJDFB_TypeDefinitionIndex = 54424u;
#pragma pack(push, 1)
class JCBFBGLJDFB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::CameraBlendCurve* HDJMDBIPKOE; // 0x28
    ::LNHDPDCGLAG* FLANFCPMIPC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_FollowTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_FollowTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_FollowTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF8EAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF8EBB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBF8F150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBF8F230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MHHDKCPGOJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MHHDKCPGOJI { static constexpr ::std::uintptr_t rva = 0xBF8EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHDKCPGOJI"; using Fn = Fn_MHHDKCPGOJI; };
    ::System::Void MHHDKCPGOJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_MHHDKCPGOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_MHHDKCPGOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOIBMFKIIHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOIBMFKIIHL { static constexpr ::std::uintptr_t rva = 0xBF8F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIBMFKIIHL"; using Fn = Fn_EOIBMFKIIHL; };
    ::System::Void EOIBMFKIIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_EOIBMFKIIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_EOIBMFKIIHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEPBDGBNNBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPBDGBNNBC { static constexpr ::std::uintptr_t rva = 0xBF8F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPBDGBNNBC"; using Fn = Fn_BEPBDGBNNBC; };
    ::System::Void BEPBDGBNNBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBFBGLJDFB_BEPBDGBNNBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBFBGLJDFB_BEPBDGBNNBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCBFBGLJDFB) == 0x38, "JCBFBGLJDFB size mismatch");
static_assert(offsetof(JCBFBGLJDFB, HDJMDBIPKOE) == 0x28, "JCBFBGLJDFB.HDJMDBIPKOE offset mismatch");
static_assert(offsetof(JCBFBGLJDFB, FLANFCPMIPC) == 0x30, "JCBFBGLJDFB.FLANFCPMIPC offset mismatch");
UNITYSDK_DIAG_POP
