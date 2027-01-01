#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BGJHKACIPKH_CTOR_OFFSET UNITYSDK_OFFSET(0xC226A50)
#define BGJHKACIPKH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC227470)
#define BGJHKACIPKH_GET_TAG_OFFSET UNITYSDK_OFFSET(0xC2269E0)
#define BGJHKACIPKH_DMJBKKJCOLA_OFFSET UNITYSDK_OFFSET(0xC226A60)
#define BGJHKACIPKH_COMPILE_OFFSET UNITYSDK_OFFSET(0xC226AE0)
#define BGJHKACIPKH_AHAMHDGDMJA_OFFSET UNITYSDK_OFFSET(0xC226D70)
#define BGJHKACIPKH_NMOOOJFHJAM_OFFSET UNITYSDK_OFFSET(0xC2271B0)

namespace offsets {
struct BGJHKACIPKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68229u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCLGKDICBNH = 0x10u;
    static constexpr ::std::size_t kField_KBIPBKEGLCC = 0x18u;
    static constexpr ::std::uint32_t kStatic_NBEFJBCDEOI = 0x52AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC226A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC227470u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xC2269E0u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_DMJBKKJCOLA = 0xC226A60u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xC226AE0u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_AHAMHDGDMJA = 0xC226D70u;
    static constexpr ::std::uintptr_t kRva_NMOOOJFHJAM = 0xC2271B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGJHKACIPKH_TypeDefinitionIndex = 68229u;
#pragma pack(push, 1)
class BGJHKACIPKH : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using VariableFormat = ::BGJHKACIPKH__VariableFormat;
    using u_u_c_u_DisplayClass11_0 = ::BGJHKACIPKH__u_u_c_u_DisplayClass11_0;
    ::Il2CppObject* CCLGKDICBNH; // 0x10
    ::FMKEJLGKEMH* KBIPBKEGLCC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BGJHKACIPKH** StaticGet_NBEFJBCDEOI() noexcept {
        return reinterpret_cast<::BGJHKACIPKH**>(::Il2CppClass::GetStaticFieldFromIndex(BGJHKACIPKH_TypeDefinitionIndex, 0x52AA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC226A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC227470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xC2269E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DMJBKKJCOLA = ::BGJHKACIPKH* (*)(const ::MethodInfo*);
    struct Hook_DMJBKKJCOLA { static constexpr ::std::uintptr_t rva = 0xC226A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJBKKJCOLA"; using Fn = Fn_DMJBKKJCOLA; };
    static ::BGJHKACIPKH* DMJBKKJCOLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_DMJBKKJCOLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGJHKACIPKH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_DMJBKKJCOLA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xC226AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AHAMHDGDMJA = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AHAMHDGDMJA { static constexpr ::std::uintptr_t rva = 0xC226D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHAMHDGDMJA"; using Fn = Fn_AHAMHDGDMJA; };
    ::System::String* AHAMHDGDMJA(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_AHAMHDGDMJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_AHAMHDGDMJA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMOOOJFHJAM = ::System::UInt32 (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_NMOOOJFHJAM { static constexpr ::std::uintptr_t rva = 0xC2271B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOOOJFHJAM"; using Fn = Fn_NMOOOJFHJAM; };
    ::System::UInt32 NMOOOJFHJAM(::RPG::GameCore::FixPoint a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJHKACIPKH_NMOOOJFHJAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJHKACIPKH_NMOOOJFHJAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGJHKACIPKH) == 0x20, "BGJHKACIPKH size mismatch");
static_assert(offsetof(BGJHKACIPKH, CCLGKDICBNH) == 0x10, "BGJHKACIPKH.CCLGKDICBNH offset mismatch");
static_assert(offsetof(BGJHKACIPKH, KBIPBKEGLCC) == 0x18, "BGJHKACIPKH.KBIPBKEGLCC offset mismatch");
UNITYSDK_DIAG_POP
