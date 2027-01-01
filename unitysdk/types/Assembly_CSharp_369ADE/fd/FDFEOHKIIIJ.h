#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDFEOHKIIIJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x171135C0)
#define FDFEOHKIIIJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17112A00)
#define FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x171130A0)
#define FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET_2 UNITYSDK_OFFSET(0x17113130)
#define FDFEOHKIIIJ_CONEJHHLMNL_OFFSET UNITYSDK_OFFSET(0x17113490)
#define FDFEOHKIIIJ_OJHCJEADAFJ_OFFSET UNITYSDK_OFFSET(0x171133E0)
#define FDFEOHKIIIJ_IOJEBEGADHL_OFFSET UNITYSDK_OFFSET(0x17112F30)
#define FDFEOHKIIIJ_HOOKEILPEHN_OFFSET UNITYSDK_OFFSET(0x17112FD0)
#define FDFEOHKIIIJ_LDCKNHHGCLL_OFFSET UNITYSDK_OFFSET(0x17112E80)

namespace offsets {
struct FDFEOHKIIIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81032u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ADHCJCNPMNG = 0x240D0u;
    static constexpr ::std::uint32_t kStatic_NGJGODDDIFH = 0x8120u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171135C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17112A00u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x171130A0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH_2 = 0x17113130u;
    static constexpr ::std::uintptr_t kRva_CONEJHHLMNL = 0x17113490u;
    static constexpr ::std::uintptr_t kRva_OJHCJEADAFJ = 0x171133E0u;
    static constexpr ::std::uintptr_t kRva_IOJEBEGADHL = 0x17112F30u;
    static constexpr ::std::uintptr_t kRva_HOOKEILPEHN = 0x17112FD0u;
    static constexpr ::std::uintptr_t kRva_LDCKNHHGCLL = 0x17112E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDFEOHKIIIJ_TypeDefinitionIndex = 81032u;
#pragma pack(push, 1)
class FDFEOHKIIIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::AJCINPHMKLC__FEEKKEIPJMF*>** StaticGet_ADHCJCNPMNG() noexcept {
        return reinterpret_cast<::Il2CppArray<::AJCINPHMKLC__FEEKKEIPJMF*>**>(::Il2CppClass::GetStaticFieldFromIndex(FDFEOHKIIIJ_TypeDefinitionIndex, 0x240D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NGJGODDDIFH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FDFEOHKIIIJ_TypeDefinitionIndex, 0x8120u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171135C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EIINIOMCNLI* (*)(::NABLMNFLFLD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17112A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EIINIOMCNLI* BPLPBPMEODA(::NABLMNFLFLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIINIOMCNLI* (*)(::NABLMNFLFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(::AJCINPHMKLC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x171130A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    static ::System::Void ABKBOGIGAEH(::AJCINPHMKLC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AJCINPHMKLC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH_2 = ::System::Void (*)(::AJCINPHMKLC*, ::IMPIEEHBDPL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH_2 { static constexpr ::std::uintptr_t rva = 0x17113130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH_2; };
    static ::System::Void ABKBOGIGAEH_2(::AJCINPHMKLC* a1, ::IMPIEEHBDPL* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AJCINPHMKLC*, ::IMPIEEHBDPL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_ABKBOGIGAEH_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CONEJHHLMNL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CONEJHHLMNL { static constexpr ::std::uintptr_t rva = 0x17113490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONEJHHLMNL"; using Fn = Fn_CONEJHHLMNL; };
    static ::System::Void CONEJHHLMNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_CONEJHHLMNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_CONEJHHLMNL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJHCJEADAFJ = ::System::Void (*)(::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*);
    struct Hook_OJHCJEADAFJ { static constexpr ::std::uintptr_t rva = 0x171133E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHCJEADAFJ"; using Fn = Fn_OJHCJEADAFJ; };
    static ::System::Void OJHCJEADAFJ(::AJCINPHMKLC__FEEKKEIPJMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_OJHCJEADAFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_OJHCJEADAFJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOJEBEGADHL = ::AJCINPHMKLC* (*)(::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*);
    struct Hook_IOJEBEGADHL { static constexpr ::std::uintptr_t rva = 0x17112F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJEBEGADHL"; using Fn = Fn_IOJEBEGADHL; };
    static ::AJCINPHMKLC* IOJEBEGADHL(::AJCINPHMKLC__FEEKKEIPJMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_IOJEBEGADHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCINPHMKLC* (*)(::AJCINPHMKLC__FEEKKEIPJMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_IOJEBEGADHL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HOOKEILPEHN = ::IMPIEEHBDPL* (*)(::AJCINPHMKLC__FEEKKEIPJMF*, ::AJCINPHMKLC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HOOKEILPEHN { static constexpr ::std::uintptr_t rva = 0x17112FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOKEILPEHN"; using Fn = Fn_HOOKEILPEHN; };
    static ::IMPIEEHBDPL* HOOKEILPEHN(::AJCINPHMKLC__FEEKKEIPJMF* a1, ::AJCINPHMKLC* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_HOOKEILPEHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(::AJCINPHMKLC__FEEKKEIPJMF*, ::AJCINPHMKLC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_HOOKEILPEHN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LDCKNHHGCLL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LDCKNHHGCLL { static constexpr ::std::uintptr_t rva = 0x17112E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCKNHHGCLL"; using Fn = Fn_LDCKNHHGCLL; };
    static ::System::Void LDCKNHHGCLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFEOHKIIIJ_LDCKNHHGCLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFEOHKIIIJ_LDCKNHHGCLL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDFEOHKIIIJ) == 0x10, "FDFEOHKIIIJ size mismatch");
UNITYSDK_DIAG_POP
