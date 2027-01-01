#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AOLONABCMEK_CTOR_OFFSET UNITYSDK_OFFSET(0x173A9CB0)
#define AOLONABCMEK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x173A9F60)
#define AOLONABCMEK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x173AA020)
#define AOLONABCMEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173AA070)
#define AOLONABCMEK_CEGMOLMPIHG_OFFSET UNITYSDK_OFFSET(0x173AA4A0)
#define AOLONABCMEK_TICK_OFFSET UNITYSDK_OFFSET(0x173AA910)

namespace offsets {
struct AOLONABCMEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55297u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBGFNJOADKB = 0x18u;
    static constexpr ::std::size_t kField_KHFKIGICMCL = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_LJOKDPABLLL = 0x30u;
    static constexpr ::std::size_t kField_FHEGMOCMNLO = 0x38u;
    static constexpr ::std::size_t kField_DBNHKOCFADK = 0x40u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x48u;
    static constexpr ::std::size_t kField_JIJACLILLBI = 0x50u;
    static constexpr ::std::size_t kField_BHEIANKOOPN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173A9CB0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x173A9F60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x173AA020u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173AA070u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_CEGMOLMPIHG = 0x173AA4A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173AA910u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOLONABCMEK_TypeDefinitionIndex = 55297u;
#pragma pack(push, 1)
class AOLONABCMEK : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* NBGFNJOADKB; // 0x18
    ::KFELGAIGHAP* KHFKIGICMCL; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::KFELGAIGHAP* LJOKDPABLLL; // 0x30
    ::KFELGAIGHAP* FHEGMOCMNLO; // 0x38
    ::KFELGAIGHAP* DBNHKOCFADK; // 0x40
    ::RPG::GameCore::MarbleNpcListener* IGHAHBNLIJA; // 0x48
    ::KFELGAIGHAP* JIJACLILLBI; // 0x50
    ::System::Boolean BHEIANKOOPN; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MarbleNpcListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173A9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MarbleNpcListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLONABCMEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MarbleNpcListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLONABCMEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x173A9F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLONABCMEK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLONABCMEK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x173AA020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLONABCMEK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLONABCMEK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173AA070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLONABCMEK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLONABCMEK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CEGMOLMPIHG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEGMOLMPIHG { static constexpr ::std::uintptr_t rva = 0x173AA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEGMOLMPIHG"; using Fn = Fn_CEGMOLMPIHG; };
    ::System::Void CEGMOLMPIHG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLONABCMEK_CEGMOLMPIHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLONABCMEK_CEGMOLMPIHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173AA910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOLONABCMEK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOLONABCMEK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOLONABCMEK) == 0x60, "AOLONABCMEK size mismatch");
static_assert(offsetof(AOLONABCMEK, NBGFNJOADKB) == 0x18, "AOLONABCMEK.NBGFNJOADKB offset mismatch");
static_assert(offsetof(AOLONABCMEK, KHFKIGICMCL) == 0x20, "AOLONABCMEK.KHFKIGICMCL offset mismatch");
static_assert(offsetof(AOLONABCMEK, EEFMDEHLLFI) == 0x28, "AOLONABCMEK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AOLONABCMEK, LJOKDPABLLL) == 0x30, "AOLONABCMEK.LJOKDPABLLL offset mismatch");
static_assert(offsetof(AOLONABCMEK, FHEGMOCMNLO) == 0x38, "AOLONABCMEK.FHEGMOCMNLO offset mismatch");
static_assert(offsetof(AOLONABCMEK, DBNHKOCFADK) == 0x40, "AOLONABCMEK.DBNHKOCFADK offset mismatch");
static_assert(offsetof(AOLONABCMEK, IGHAHBNLIJA) == 0x48, "AOLONABCMEK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(AOLONABCMEK, JIJACLILLBI) == 0x50, "AOLONABCMEK.JIJACLILLBI offset mismatch");
static_assert(offsetof(AOLONABCMEK, BHEIANKOOPN) == 0x58, "AOLONABCMEK.BHEIANKOOPN offset mismatch");
UNITYSDK_DIAG_POP
