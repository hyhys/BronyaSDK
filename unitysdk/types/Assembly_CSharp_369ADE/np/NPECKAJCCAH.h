#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPECKAJCCAH_CTOR_OFFSET UNITYSDK_OFFSET(0xCDABC80)
#define NPECKAJCCAH_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0xCDAB230)
#define NPECKAJCCAH_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xCDAB370)
#define NPECKAJCCAH_MJEGIKKOGAF_OFFSET UNITYSDK_OFFSET(0xCDAB410)
#define NPECKAJCCAH_DENOJDPJKJD_OFFSET UNITYSDK_OFFSET(0xCDAB6C0)
#define NPECKAJCCAH_GCFPICNDPJK_OFFSET UNITYSDK_OFFSET(0xCDAB2E0)
#define NPECKAJCCAH_PBCGCKBCGFJ_OFFSET UNITYSDK_OFFSET(0xCDAB8F0)
#define NPECKAJCCAH_DPDBNHLHEDH_OFFSET UNITYSDK_OFFSET(0xCDAB980)
#define NPECKAJCCAH_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xCDAB9E0)

namespace offsets {
struct NPECKAJCCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76723u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBEKFJIIIFJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDABC80u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0xCDAB230u;
    static constexpr int kSlot_BKHKBEJCGJK = 8;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xCDAB370u;
    static constexpr int kSlot_GetContext = 4;
    static constexpr ::std::uintptr_t kRva_MJEGIKKOGAF = 0xCDAB410u;
    static constexpr ::std::uintptr_t kRva_DENOJDPJKJD = 0xCDAB6C0u;
    static constexpr ::std::uintptr_t kRva_GCFPICNDPJK = 0xCDAB2E0u;
    static constexpr ::std::uintptr_t kRva_PBCGCKBCGFJ = 0xCDAB8F0u;
    static constexpr int kSlot_PBCGCKBCGFJ = 5;
    static constexpr ::std::uintptr_t kRva_DPDBNHLHEDH = 0xCDAB980u;
    static constexpr int kSlot_DPDBNHLHEDH = 6;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0xCDAB9E0u;
    static constexpr int kSlot_BEJAJNEFHIB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPECKAJCCAH_TypeDefinitionIndex = 76723u;
#pragma pack(push, 1)
class NPECKAJCCAH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::OOBCBPNPOLG*>* EBEKFJIIIFJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDABC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0xCDAB230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xCDAB370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MJEGIKKOGAF = ::System::Void (*)(void*, ::NPECKAJCCAH*, const ::MethodInfo*);
    struct Hook_MJEGIKKOGAF { static constexpr ::std::uintptr_t rva = 0xCDAB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEGIKKOGAF"; using Fn = Fn_MJEGIKKOGAF; };
    ::System::Void MJEGIKKOGAF(::NPECKAJCCAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_MJEGIKKOGAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPECKAJCCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_MJEGIKKOGAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DENOJDPJKJD = ::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*);
    struct Hook_DENOJDPJKJD { static constexpr ::std::uintptr_t rva = 0xCDAB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENOJDPJKJD"; using Fn = Fn_DENOJDPJKJD; };
    ::System::Void DENOJDPJKJD(::OOBCBPNPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_DENOJDPJKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_DENOJDPJKJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCFPICNDPJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCFPICNDPJK { static constexpr ::std::uintptr_t rva = 0xCDAB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFPICNDPJK"; using Fn = Fn_GCFPICNDPJK; };
    ::System::Void GCFPICNDPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_GCFPICNDPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_GCFPICNDPJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBCGCKBCGFJ = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PBCGCKBCGFJ { static constexpr ::std::uintptr_t rva = 0xCDAB8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PBCGCKBCGFJ"; using Fn = Fn_PBCGCKBCGFJ; };
    ::System::Boolean PBCGCKBCGFJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_PBCGCKBCGFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_PBCGCKBCGFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PBCGCKBCGFJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DPDBNHLHEDH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DPDBNHLHEDH { static constexpr ::std::uintptr_t rva = 0xCDAB980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DPDBNHLHEDH"; using Fn = Fn_DPDBNHLHEDH; };
    ::System::Boolean DPDBNHLHEDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_DPDBNHLHEDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_DPDBNHLHEDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DPDBNHLHEDH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BEJAJNEFHIB = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0xCDAB9E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::Il2CppObject* BEJAJNEFHIB(::System::String* a1, ::System::String* a2, ::RPG::Client::ITextProcessorContextProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPECKAJCCAH_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPECKAJCCAH_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEJAJNEFHIB(::System::String* a1, ::System::String* a2, ::RPG::Client::ITextProcessorContextProvider* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPECKAJCCAH) == 0x18, "NPECKAJCCAH size mismatch");
static_assert(offsetof(NPECKAJCCAH, EBEKFJIIIFJ) == 0x10, "NPECKAJCCAH.EBEKFJIIIFJ offset mismatch");
UNITYSDK_DIAG_POP
