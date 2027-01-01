#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMNECEGBJLE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE97F40)
#define IMNECEGBJLE_EJDOLLILIMM_OFFSET UNITYSDK_OFFSET(0xBE97DD0)
#define IMNECEGBJLE_LDCLEJOIMFL_OFFSET UNITYSDK_OFFSET(0xBE97DE0)
#define IMNECEGBJLE_BAPACPLOLNH_OFFSET UNITYSDK_OFFSET(0xBE97E40)
#define IMNECEGBJLE_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xBE97ED0)

namespace offsets {
struct IMNECEGBJLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58866u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x77730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE97F40u;
    static constexpr ::std::uintptr_t kRva_EJDOLLILIMM = 0xBE97DD0u;
    static constexpr int kSlot_EJDOLLILIMM = 4;
    static constexpr ::std::uintptr_t kRva_LDCLEJOIMFL = 0xBE97DE0u;
    static constexpr int kSlot_LDCLEJOIMFL = 5;
    static constexpr ::std::uintptr_t kRva_BAPACPLOLNH = 0xBE97E40u;
    static constexpr int kSlot_BAPACPLOLNH = 6;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xBE97ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMNECEGBJLE_TypeDefinitionIndex = 58866u;
#pragma pack(push, 1)
class IMNECEGBJLE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IMNECEGBJLE** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::IMNECEGBJLE**>(::Il2CppClass::GetStaticFieldFromIndex(IMNECEGBJLE_TypeDefinitionIndex, 0x77730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE97F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMNECEGBJLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMNECEGBJLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJDOLLILIMM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EJDOLLILIMM { static constexpr ::std::uintptr_t rva = 0xBE97DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJDOLLILIMM"; using Fn = Fn_EJDOLLILIMM; };
    ::System::String* EJDOLLILIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMNECEGBJLE_EJDOLLILIMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMNECEGBJLE_EJDOLLILIMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EJDOLLILIMM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LDCLEJOIMFL = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LDCLEJOIMFL { static constexpr ::std::uintptr_t rva = 0xBE97DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LDCLEJOIMFL"; using Fn = Fn_LDCLEJOIMFL; };
    ::System::String* LDCLEJOIMFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMNECEGBJLE_LDCLEJOIMFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMNECEGBJLE_LDCLEJOIMFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LDCLEJOIMFL(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BAPACPLOLNH = ::FCOEMCEDLNL* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_BAPACPLOLNH { static constexpr ::std::uintptr_t rva = 0xBE97E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BAPACPLOLNH"; using Fn = Fn_BAPACPLOLNH; };
    ::FCOEMCEDLNL* BAPACPLOLNH(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMNECEGBJLE_BAPACPLOLNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCOEMCEDLNL* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMNECEGBJLE_BAPACPLOLNH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::FCOEMCEDLNL* CallVirtual_BAPACPLOLNH(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3) {
        return ::unitysdk::invoke_virtual<::FCOEMCEDLNL*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GGBLHEHJBDO = ::KBOGKMCJGAO* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xBE97ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::KBOGKMCJGAO* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMNECEGBJLE_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBOGKMCJGAO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMNECEGBJLE_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMNECEGBJLE) == 0x10, "IMNECEGBJLE size mismatch");
UNITYSDK_DIAG_POP
