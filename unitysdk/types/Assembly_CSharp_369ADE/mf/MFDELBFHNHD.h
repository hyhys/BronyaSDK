#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFDELBFHNHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC925D00)
#define MFDELBFHNHD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC925860)
#define MFDELBFHNHD_CLEAR_OFFSET UNITYSDK_OFFSET(0xC9258C0)
#define MFDELBFHNHD_PBCGCKBCGFJ_OFFSET UNITYSDK_OFFSET(0xC925910)
#define MFDELBFHNHD_DPDBNHLHEDH_OFFSET UNITYSDK_OFFSET(0xC925A60)
#define MFDELBFHNHD_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xC925B30)

namespace offsets {
struct MFDELBFHNHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76752u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHKIFNKACMP = 0x10u;
    static constexpr ::std::size_t kField_KPGKAMHEDNO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC925D00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC925860u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC9258C0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_PBCGCKBCGFJ = 0xC925910u;
    static constexpr int kSlot_PBCGCKBCGFJ = 4;
    static constexpr ::std::uintptr_t kRva_DPDBNHLHEDH = 0xC925A60u;
    static constexpr int kSlot_DPDBNHLHEDH = 5;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0xC925B30u;
    static constexpr int kSlot_BEJAJNEFHIB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFDELBFHNHD_TypeDefinitionIndex = 76752u;
#pragma pack(push, 1)
class MFDELBFHNHD : public ::Il2CppObject {
public:
    ::NPECKAJCCAH* NHKIFNKACMP; // 0x10
    ::NPECKAJCCAH* KPGKAMHEDNO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC925D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDELBFHNHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDELBFHNHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::NPECKAJCCAH*, ::NPECKAJCCAH*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC925860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::NPECKAJCCAH* a1, ::NPECKAJCCAH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDELBFHNHD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPECKAJCCAH*, ::NPECKAJCCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDELBFHNHD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC9258C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDELBFHNHD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDELBFHNHD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PBCGCKBCGFJ = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PBCGCKBCGFJ { static constexpr ::std::uintptr_t rva = 0xC925910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PBCGCKBCGFJ"; using Fn = Fn_PBCGCKBCGFJ; };
    ::System::Boolean PBCGCKBCGFJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDELBFHNHD_PBCGCKBCGFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDELBFHNHD_PBCGCKBCGFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PBCGCKBCGFJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DPDBNHLHEDH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DPDBNHLHEDH { static constexpr ::std::uintptr_t rva = 0xC925A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DPDBNHLHEDH"; using Fn = Fn_DPDBNHLHEDH; };
    ::System::Boolean DPDBNHLHEDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDELBFHNHD_DPDBNHLHEDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDELBFHNHD_DPDBNHLHEDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DPDBNHLHEDH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BEJAJNEFHIB = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0xC925B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::Il2CppObject* BEJAJNEFHIB(::System::String* a1, ::System::String* a2, ::RPG::Client::ITextProcessorContextProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDELBFHNHD_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDELBFHNHD_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEJAJNEFHIB(::System::String* a1, ::System::String* a2, ::RPG::Client::ITextProcessorContextProvider* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFDELBFHNHD) == 0x20, "MFDELBFHNHD size mismatch");
static_assert(offsetof(MFDELBFHNHD, NHKIFNKACMP) == 0x10, "MFDELBFHNHD.NHKIFNKACMP offset mismatch");
static_assert(offsetof(MFDELBFHNHD, KPGKAMHEDNO) == 0x18, "MFDELBFHNHD.KPGKAMHEDNO offset mismatch");
UNITYSDK_DIAG_POP
