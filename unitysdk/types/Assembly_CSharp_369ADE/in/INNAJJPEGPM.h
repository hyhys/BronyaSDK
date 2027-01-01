#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define INNAJJPEGPM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB1D60)
#define INNAJJPEGPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEB1D70)
#define INNAJJPEGPM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEB1DC0)
#define INNAJJPEGPM_TICK_OFFSET UNITYSDK_OFFSET(0xBEB1E90)
#define INNAJJPEGPM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBEB2380)

namespace offsets {
struct INNAJJPEGPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60706u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_CHMOJFKDIMF = 0x20u;
    static constexpr ::std::size_t kField_DCOOJFFNBMH = 0x28u;
    static constexpr ::std::size_t kField_FFPOIKCEIDI = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB1D60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEB1D70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEB1DC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBEB1E90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBEB2380u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INNAJJPEGPM_TypeDefinitionIndex = 60706u;
#pragma pack(push, 1)
class INNAJJPEGPM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::System::String* CHMOJFKDIMF; // 0x20
    ::RPG::GameCore::GameEntity* DCOOJFFNBMH; // 0x28
    ::RPG::GameCore::GameEntity* FFPOIKCEIDI; // 0x30
    ::RPG::GameCore::PropCurveReadMoveRatio* IGHAHBNLIJA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveReadMoveRatio*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropCurveReadMoveRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNAJJPEGPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropCurveReadMoveRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNAJJPEGPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEB1D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNAJJPEGPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNAJJPEGPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEB1DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNAJJPEGPM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNAJJPEGPM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBEB1E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNAJJPEGPM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNAJJPEGPM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBEB2380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNAJJPEGPM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNAJJPEGPM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INNAJJPEGPM) == 0x40, "INNAJJPEGPM size mismatch");
static_assert(offsetof(INNAJJPEGPM, EEFMDEHLLFI) == 0x18, "INNAJJPEGPM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(INNAJJPEGPM, CHMOJFKDIMF) == 0x20, "INNAJJPEGPM.CHMOJFKDIMF offset mismatch");
static_assert(offsetof(INNAJJPEGPM, DCOOJFFNBMH) == 0x28, "INNAJJPEGPM.DCOOJFFNBMH offset mismatch");
static_assert(offsetof(INNAJJPEGPM, FFPOIKCEIDI) == 0x30, "INNAJJPEGPM.FFPOIKCEIDI offset mismatch");
static_assert(offsetof(INNAJJPEGPM, IGHAHBNLIJA) == 0x38, "INNAJJPEGPM.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
