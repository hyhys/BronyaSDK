#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMHHMEOEDAI_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC1A70)
#define DMHHMEOEDAI_START_OFFSET UNITYSDK_OFFSET(0x11CC1A80)
#define DMHHMEOEDAI_STOP_OFFSET UNITYSDK_OFFSET(0x11CC1B10)
#define DMHHMEOEDAI_JMHECBBIEHM_OFFSET UNITYSDK_OFFSET(0x11CC1B70)
#define DMHHMEOEDAI_GACDPHBMHGC_OFFSET UNITYSDK_OFFSET(0x11CC1D60)
#define DMHHMEOEDAI_GELJOPBDIFH_OFFSET UNITYSDK_OFFSET(0x11CC1E30)

namespace offsets {
struct DMHHMEOEDAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87648u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_NGKPKBEGEGG = 0x18u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC1A70u;
    static constexpr ::std::uintptr_t kRva_Start = 0x11CC1A80u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0x11CC1B10u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_JMHECBBIEHM = 0x11CC1B70u;
    static constexpr ::std::uintptr_t kRva_GACDPHBMHGC = 0x11CC1D60u;
    static constexpr ::std::uintptr_t kRva_GELJOPBDIFH = 0x11CC1E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHHMEOEDAI_TypeDefinitionIndex = 87648u;
#pragma pack(push, 1)
class DMHHMEOEDAI : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::COPMGEHDGNP* NGKPKBEGEGG; // 0x18
    ::EBGGEOGBOGN* LBNAGLIGKIO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHMEOEDAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHMEOEDAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x11CC1A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHMEOEDAI_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHMEOEDAI_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x11CC1B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHMEOEDAI_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHMEOEDAI_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JMHECBBIEHM = ::System::Int32 (*)(void*, ::CAPKINMFNIL*, const ::MethodInfo*);
    struct Hook_JMHECBBIEHM { static constexpr ::std::uintptr_t rva = 0x11CC1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHECBBIEHM"; using Fn = Fn_JMHECBBIEHM; };
    ::System::Int32 JMHECBBIEHM(::CAPKINMFNIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHMEOEDAI_JMHECBBIEHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CAPKINMFNIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHMEOEDAI_JMHECBBIEHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GACDPHBMHGC = ::CAPKINMFNIL* (*)(::NPLMMCGAJDF*, const ::MethodInfo*);
    struct Hook_GACDPHBMHGC { static constexpr ::std::uintptr_t rva = 0x11CC1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACDPHBMHGC"; using Fn = Fn_GACDPHBMHGC; };
    static ::CAPKINMFNIL* GACDPHBMHGC(::NPLMMCGAJDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHMEOEDAI_GACDPHBMHGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAPKINMFNIL* (*)(::NPLMMCGAJDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHMEOEDAI_GACDPHBMHGC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GELJOPBDIFH = ::System::Void (*)(void*, ::ENKKAFPMDFL*, const ::MethodInfo*);
    struct Hook_GELJOPBDIFH { static constexpr ::std::uintptr_t rva = 0x11CC1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GELJOPBDIFH"; using Fn = Fn_GELJOPBDIFH; };
    ::System::Void GELJOPBDIFH(::ENKKAFPMDFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHHMEOEDAI_GELJOPBDIFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENKKAFPMDFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHHMEOEDAI_GELJOPBDIFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHHMEOEDAI) == 0x28, "DMHHMEOEDAI size mismatch");
static_assert(offsetof(DMHHMEOEDAI, GJALMBBNNOF) == 0x10, "DMHHMEOEDAI.GJALMBBNNOF offset mismatch");
static_assert(offsetof(DMHHMEOEDAI, NGKPKBEGEGG) == 0x18, "DMHHMEOEDAI.NGKPKBEGEGG offset mismatch");
static_assert(offsetof(DMHHMEOEDAI, LBNAGLIGKIO) == 0x20, "DMHHMEOEDAI.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
