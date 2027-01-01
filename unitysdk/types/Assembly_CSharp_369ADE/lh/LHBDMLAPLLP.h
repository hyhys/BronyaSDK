#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHBDMLAPLLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC698480)
#define LHBDMLAPLLP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6980C0)
#define LHBDMLAPLLP_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xC698170)
#define LHBDMLAPLLP_CFGMEFOKIEM_OFFSET UNITYSDK_OFFSET(0xC698240)
#define LHBDMLAPLLP_DENOJDPJKJD_OFFSET UNITYSDK_OFFSET(0xC6982E0)
#define LHBDMLAPLLP_GCFPICNDPJK_OFFSET UNITYSDK_OFFSET(0xC698360)
#define LHBDMLAPLLP_CGLACGGDGLP_OFFSET UNITYSDK_OFFSET(0xC6983B0)
#define LHBDMLAPLLP_DEBIBFEPLIK_OFFSET UNITYSDK_OFFSET(0xC698430)

namespace offsets {
struct LHBDMLAPLLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76722u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLHMANFLFEP = 0x10u;
    static constexpr ::std::size_t kField_LFBHFLOOKCC = 0x18u;
    static constexpr ::std::size_t kField_PJBJJONNHJL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC698480u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC6980C0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xC698170u;
    static constexpr int kSlot_GetContext = 4;
    static constexpr ::std::uintptr_t kRva_CFGMEFOKIEM = 0xC698240u;
    static constexpr ::std::uintptr_t kRva_DENOJDPJKJD = 0xC6982E0u;
    static constexpr ::std::uintptr_t kRva_GCFPICNDPJK = 0xC698360u;
    static constexpr ::std::uintptr_t kRva_CGLACGGDGLP = 0xC6983B0u;
    static constexpr ::std::uintptr_t kRva_DEBIBFEPLIK = 0xC698430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHBDMLAPLLP_TypeDefinitionIndex = 76722u;
#pragma pack(push, 1)
class LHBDMLAPLLP : public ::Il2CppObject {
public:
    ::JKLMMFFKNFH* HLHMANFLFEP; // 0x10
    ::BJCIINILEJA* LFBHFLOOKCC; // 0x18
    ::NPECKAJCCAH* PJBJJONNHJL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC698480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC6980C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xC698170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CFGMEFOKIEM = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_CFGMEFOKIEM { static constexpr ::std::uintptr_t rva = 0xC698240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGMEFOKIEM"; using Fn = Fn_CFGMEFOKIEM; };
    ::System::Void CFGMEFOKIEM(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_CFGMEFOKIEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_CFGMEFOKIEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DENOJDPJKJD = ::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*);
    struct Hook_DENOJDPJKJD { static constexpr ::std::uintptr_t rva = 0xC6982E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENOJDPJKJD"; using Fn = Fn_DENOJDPJKJD; };
    ::System::Void DENOJDPJKJD(::OOBCBPNPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_DENOJDPJKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_DENOJDPJKJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFPICNDPJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCFPICNDPJK { static constexpr ::std::uintptr_t rva = 0xC698360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFPICNDPJK"; using Fn = Fn_GCFPICNDPJK; };
    ::System::Void GCFPICNDPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_GCFPICNDPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_GCFPICNDPJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGLACGGDGLP = ::System::Void (*)(void*, ::JADKMHKLDGN*, const ::MethodInfo*);
    struct Hook_CGLACGGDGLP { static constexpr ::std::uintptr_t rva = 0xC6983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGLACGGDGLP"; using Fn = Fn_CGLACGGDGLP; };
    ::System::Void CGLACGGDGLP(::JADKMHKLDGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_CGLACGGDGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JADKMHKLDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_CGLACGGDGLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEBIBFEPLIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEBIBFEPLIK { static constexpr ::std::uintptr_t rva = 0xC698430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBIBFEPLIK"; using Fn = Fn_DEBIBFEPLIK; };
    ::System::Void DEBIBFEPLIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBDMLAPLLP_DEBIBFEPLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBDMLAPLLP_DEBIBFEPLIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHBDMLAPLLP) == 0x28, "LHBDMLAPLLP size mismatch");
static_assert(offsetof(LHBDMLAPLLP, HLHMANFLFEP) == 0x10, "LHBDMLAPLLP.HLHMANFLFEP offset mismatch");
static_assert(offsetof(LHBDMLAPLLP, LFBHFLOOKCC) == 0x18, "LHBDMLAPLLP.LFBHFLOOKCC offset mismatch");
static_assert(offsetof(LHBDMLAPLLP, PJBJJONNHJL) == 0x20, "LHBDMLAPLLP.PJBJJONNHJL offset mismatch");
UNITYSDK_DIAG_POP
