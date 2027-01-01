#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJEEKBMHJIP.h"

#define PPMIMKCKGME_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F8FE0)
#define PPMIMKCKGME_DMAMKMGINKN_OFFSET UNITYSDK_OFFSET(0xD4F8B00)
#define PPMIMKCKGME_EHJDLDJHAKF_OFFSET UNITYSDK_OFFSET(0xD4F8BC0)
#define PPMIMKCKGME_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0xD4F8C60)
#define PPMIMKCKGME_OBCCKPGBLMJ_OFFSET UNITYSDK_OFFSET(0xD4F8EB0)
#define PPMIMKCKGME_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4F8F10)
#define PPMIMKCKGME_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD4F8FB0)
#define PPMIMKCKGME_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD4F8FD0)
#define PPMIMKCKGME_JDOKPKPNICG_OFFSET UNITYSDK_OFFSET(0xD4F8E30)

namespace offsets {
struct PPMIMKCKGME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74959u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LICKJJHEKGG = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F8FE0u;
    static constexpr ::std::uintptr_t kRva_DMAMKMGINKN = 0xD4F8B00u;
    static constexpr ::std::uintptr_t kRva_EHJDLDJHAKF = 0xD4F8BC0u;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0xD4F8C60u;
    static constexpr ::std::uintptr_t kRva_OBCCKPGBLMJ = 0xD4F8EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4F8F10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD4F8FB0u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xD4F8FD0u;
    static constexpr ::std::uintptr_t kRva_JDOKPKPNICG = 0xD4F8E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPMIMKCKGME_TypeDefinitionIndex = 74959u;
#pragma pack(push, 1)
class PPMIMKCKGME : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::LMCJNMNOKOI>* LICKJJHEKGG; // 0x10
    ::AJEEKBMHJIP m_Progress_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMAMKMGINKN = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMAMKMGINKN { static constexpr ::std::uintptr_t rva = 0xD4F8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAMKMGINKN"; using Fn = Fn_DMAMKMGINKN; };
    ::System::Boolean DMAMKMGINKN(::System::UInt32 a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_DMAMKMGINKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_DMAMKMGINKN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EHJDLDJHAKF = ::System::Boolean (*)(void*, ::System::UInt32, ::LMCJNMNOKOI*, const ::MethodInfo*);
    struct Hook_EHJDLDJHAKF { static constexpr ::std::uintptr_t rva = 0xD4F8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJDLDJHAKF"; using Fn = Fn_EHJDLDJHAKF; };
    ::System::Boolean EHJDLDJHAKF(::System::UInt32 a1, ::LMCJNMNOKOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_EHJDLDJHAKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LMCJNMNOKOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_EHJDLDJHAKF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJDAKAECODE = ::System::Boolean (*)(void*, ::System::Double, ::System::Double, ::System::Single, ::RPG::GameCore::GluttonyProgressLeaderType, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0xD4F8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Boolean EJDAKAECODE(::System::Double a1, ::System::Double a2, ::System::Single a3, ::RPG::GameCore::GluttonyProgressLeaderType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_EJDAKAECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Double, ::System::Double, ::System::Single, ::RPG::GameCore::GluttonyProgressLeaderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_EJDAKAECODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OBCCKPGBLMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OBCCKPGBLMJ { static constexpr ::std::uintptr_t rva = 0xD4F8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCCKPGBLMJ"; using Fn = Fn_OBCCKPGBLMJ; };
    ::System::Boolean OBCCKPGBLMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_OBCCKPGBLMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_OBCCKPGBLMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4F8F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Progress = ::AJEEKBMHJIP (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD4F8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::AJEEKBMHJIP get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AJEEKBMHJIP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::AJEEKBMHJIP, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xD4F8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::AJEEKBMHJIP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJEEKBMHJIP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDOKPKPNICG = ::System::Boolean (*)(::System::Double, const ::MethodInfo*);
    struct Hook_JDOKPKPNICG { static constexpr ::std::uintptr_t rva = 0xD4F8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDOKPKPNICG"; using Fn = Fn_JDOKPKPNICG; };
    static ::System::Boolean JDOKPKPNICG(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPMIMKCKGME_JDOKPKPNICG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPMIMKCKGME_JDOKPKPNICG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPMIMKCKGME) == 0x38, "PPMIMKCKGME size mismatch");
static_assert(offsetof(PPMIMKCKGME, LICKJJHEKGG) == 0x10, "PPMIMKCKGME.LICKJJHEKGG offset mismatch");
static_assert(offsetof(PPMIMKCKGME, m_Progress_k_u_BackingField) == 0x18, "PPMIMKCKGME.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
