#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNGFAOHODAP_CTOR_OFFSET UNITYSDK_OFFSET(0x175A89E0)
#define GNGFAOHODAP_LGLMFPLICIE_OFFSET UNITYSDK_OFFSET(0x175A8720)
#define GNGFAOHODAP_MJNAKKNCLKO_OFFSET UNITYSDK_OFFSET(0x175A87F0)
#define GNGFAOHODAP_PALMIFPPCAJ_OFFSET UNITYSDK_OFFSET(0x175A8920)
#define GNGFAOHODAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175A8980)

namespace offsets {
struct GNGFAOHODAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78876u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMIDEBKGLJO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A89E0u;
    static constexpr ::std::uintptr_t kRva_LGLMFPLICIE = 0x175A8720u;
    static constexpr ::std::uintptr_t kRva_MJNAKKNCLKO = 0x175A87F0u;
    static constexpr ::std::uintptr_t kRva_PALMIFPPCAJ = 0x175A8920u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175A8980u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNGFAOHODAP_TypeDefinitionIndex = 78876u;
#pragma pack(push, 1)
class GNGFAOHODAP : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* IMIDEBKGLJO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGFAOHODAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGFAOHODAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGLMFPLICIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGLMFPLICIE { static constexpr ::std::uintptr_t rva = 0x175A8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLMFPLICIE"; using Fn = Fn_LGLMFPLICIE; };
    ::System::Void LGLMFPLICIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGFAOHODAP_LGLMFPLICIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGFAOHODAP_LGLMFPLICIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJNAKKNCLKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJNAKKNCLKO { static constexpr ::std::uintptr_t rva = 0x175A87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJNAKKNCLKO"; using Fn = Fn_MJNAKKNCLKO; };
    ::System::Void MJNAKKNCLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGFAOHODAP_MJNAKKNCLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGFAOHODAP_MJNAKKNCLKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PALMIFPPCAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PALMIFPPCAJ { static constexpr ::std::uintptr_t rva = 0x175A8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALMIFPPCAJ"; using Fn = Fn_PALMIFPPCAJ; };
    ::System::Void PALMIFPPCAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGFAOHODAP_PALMIFPPCAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGFAOHODAP_PALMIFPPCAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175A8980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGFAOHODAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGFAOHODAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNGFAOHODAP) == 0x18, "GNGFAOHODAP size mismatch");
static_assert(offsetof(GNGFAOHODAP, IMIDEBKGLJO) == 0x10, "GNGFAOHODAP.IMIDEBKGLJO offset mismatch");
UNITYSDK_DIAG_POP
