#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMJANDEFGEN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F56700)
#define EMJANDEFGEN_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0x16F564C0)
#define EMJANDEFGEN_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x16F56590)
#define EMJANDEFGEN_JJLHMGKOHDG_OFFSET UNITYSDK_OFFSET(0x16F565E0)
#define EMJANDEFGEN_JNACBACPDEM_OFFSET UNITYSDK_OFFSET(0x16F56620)
#define EMJANDEFGEN_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x16F56670)
#define EMJANDEFGEN_BHCELCIIDJK_OFFSET UNITYSDK_OFFSET(0x16F566B0)

namespace offsets {
struct EMJANDEFGEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75295u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLAHHKFJMAH = 0x10u;
    static constexpr ::std::size_t kField_KDGNDNJBIOE = 0x18u;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F56700u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0x16F564C0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x16F56590u;
    static constexpr ::std::uintptr_t kRva_JJLHMGKOHDG = 0x16F565E0u;
    static constexpr int kSlot_JJLHMGKOHDG = 4;
    static constexpr ::std::uintptr_t kRva_JNACBACPDEM = 0x16F56620u;
    static constexpr int kSlot_JNACBACPDEM = 5;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x16F56670u;
    static constexpr int kSlot_MNGGAOFNGIP = 6;
    static constexpr ::std::uintptr_t kRva_BHCELCIIDJK = 0x16F566B0u;
    static constexpr int kSlot_BHCELCIIDJK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMJANDEFGEN_TypeDefinitionIndex = 75295u;
#pragma pack(push, 1)
class EMJANDEFGEN : public ::Il2CppObject {
public:
    ::JKNKAGCBLMP* PLAHHKFJMAH; // 0x10
    ::System::Single KDGNDNJBIOE; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 AIKAPJELHNK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F56700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJANDEFGEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJANDEFGEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0x16F564C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::Il2CppList<::NBHCDAEKHGJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJANDEFGEN_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJANDEFGEN_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x16F56590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJANDEFGEN_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJANDEFGEN_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJLHMGKOHDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJLHMGKOHDG { static constexpr ::std::uintptr_t rva = 0x16F565E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJLHMGKOHDG"; using Fn = Fn_JJLHMGKOHDG; };
    ::System::Boolean JJLHMGKOHDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJANDEFGEN_JJLHMGKOHDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJANDEFGEN_JJLHMGKOHDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJLHMGKOHDG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JNACBACPDEM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JNACBACPDEM { static constexpr ::std::uintptr_t rva = 0x16F56620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JNACBACPDEM"; using Fn = Fn_JNACBACPDEM; };
    ::System::String* JNACBACPDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJANDEFGEN_JNACBACPDEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJANDEFGEN_JNACBACPDEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JNACBACPDEM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNGGAOFNGIP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x16F56670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Int64 MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJANDEFGEN_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJANDEFGEN_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BHCELCIIDJK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BHCELCIIDJK { static constexpr ::std::uintptr_t rva = 0x16F566B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BHCELCIIDJK"; using Fn = Fn_BHCELCIIDJK; };
    ::System::Single BHCELCIIDJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJANDEFGEN_BHCELCIIDJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJANDEFGEN_BHCELCIIDJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_BHCELCIIDJK() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMJANDEFGEN) == 0x28, "EMJANDEFGEN size mismatch");
static_assert(offsetof(EMJANDEFGEN, PLAHHKFJMAH) == 0x10, "EMJANDEFGEN.PLAHHKFJMAH offset mismatch");
static_assert(offsetof(EMJANDEFGEN, KDGNDNJBIOE) == 0x18, "EMJANDEFGEN.KDGNDNJBIOE offset mismatch");
static_assert(offsetof(EMJANDEFGEN, AIKAPJELHNK) == 0x20, "EMJANDEFGEN.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
