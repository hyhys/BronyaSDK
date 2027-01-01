#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMKBLDKPGFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7960C0)
#define LMKBLDKPGFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC795E90)
#define LMKBLDKPGFB_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xC795ED0)
#define LMKBLDKPGFB_CAAKLAPKOJO_OFFSET UNITYSDK_OFFSET(0xC795FA0)
#define LMKBLDKPGFB_POINBCPKLLB_OFFSET UNITYSDK_OFFSET(0xC796010)
#define LMKBLDKPGFB_GET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0xC796070)
#define LMKBLDKPGFB_GET_EQUIPINFO_OFFSET UNITYSDK_OFFSET(0xC796080)
#define LMKBLDKPGFB_GET_PENDINGSELECTION_OFFSET UNITYSDK_OFFSET(0xC796090)
#define LMKBLDKPGFB_GET_TRANSNO_OFFSET UNITYSDK_OFFSET(0xC7960A0)
#define LMKBLDKPGFB_SET_TRANSNO_OFFSET UNITYSDK_OFFSET(0xC7960B0)

namespace offsets {
struct LMKBLDKPGFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84095u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquipInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PendingSelection_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TransNo_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7960C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC795E90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xC795ED0u;
    static constexpr ::std::uintptr_t kRva_CAAKLAPKOJO = 0xC795FA0u;
    static constexpr ::std::uintptr_t kRva_POINBCPKLLB = 0xC796010u;
    static constexpr ::std::uintptr_t kRva_get_StageInfo = 0xC796070u;
    static constexpr ::std::uintptr_t kRva_get_EquipInfo = 0xC796080u;
    static constexpr ::std::uintptr_t kRva_get_PendingSelection = 0xC796090u;
    static constexpr ::std::uintptr_t kRva_get_TransNo = 0xC7960A0u;
    static constexpr ::std::uintptr_t kRva_set_TransNo = 0xC7960B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKBLDKPGFB_TypeDefinitionIndex = 84095u;
#pragma pack(push, 1)
class LMKBLDKPGFB : public ::Il2CppObject {
public:
    ::HGJKHDLOGEP* m_StageInfo_k_u_BackingField; // 0x10
    ::IGGAALKPHMC* m_EquipInfo_k_u_BackingField; // 0x18
    ::EIFAGKBKDJH* m_PendingSelection_k_u_BackingField; // 0x20
    ::System::UInt32 m_TransNo_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7960C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC795E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::HGNAHHFBMMN*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xC795ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::HGNAHHFBMMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGNAHHFBMMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAAKLAPKOJO = ::System::Void (*)(void*, ::FFKHFDJFAGM*, const ::MethodInfo*);
    struct Hook_CAAKLAPKOJO { static constexpr ::std::uintptr_t rva = 0xC795FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAKLAPKOJO"; using Fn = Fn_CAAKLAPKOJO; };
    ::System::Void CAAKLAPKOJO(::FFKHFDJFAGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_CAAKLAPKOJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFKHFDJFAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_CAAKLAPKOJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POINBCPKLLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_POINBCPKLLB { static constexpr ::std::uintptr_t rva = 0xC796010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POINBCPKLLB"; using Fn = Fn_POINBCPKLLB; };
    ::System::Void POINBCPKLLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_POINBCPKLLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_POINBCPKLLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInfo = ::HGJKHDLOGEP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInfo { static constexpr ::std::uintptr_t rva = 0xC796070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInfo"; using Fn = Fn_get_StageInfo; };
    ::HGJKHDLOGEP* get_StageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_GET_STAGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGJKHDLOGEP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_GET_STAGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipInfo = ::IGGAALKPHMC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipInfo { static constexpr ::std::uintptr_t rva = 0xC796080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipInfo"; using Fn = Fn_get_EquipInfo; };
    ::IGGAALKPHMC* get_EquipInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_GET_EQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGGAALKPHMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_GET_EQUIPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingSelection = ::EIFAGKBKDJH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingSelection { static constexpr ::std::uintptr_t rva = 0xC796090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingSelection"; using Fn = Fn_get_PendingSelection; };
    ::EIFAGKBKDJH* get_PendingSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_GET_PENDINGSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIFAGKBKDJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_GET_PENDINGSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TransNo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransNo { static constexpr ::std::uintptr_t rva = 0xC7960A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransNo"; using Fn = Fn_get_TransNo; };
    ::System::UInt32 get_TransNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_GET_TRANSNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_GET_TRANSNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransNo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TransNo { static constexpr ::std::uintptr_t rva = 0xC7960B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransNo"; using Fn = Fn_set_TransNo; };
    ::System::Void set_TransNo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKBLDKPGFB_SET_TRANSNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKBLDKPGFB_SET_TRANSNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKBLDKPGFB) == 0x30, "LMKBLDKPGFB size mismatch");
static_assert(offsetof(LMKBLDKPGFB, m_StageInfo_k_u_BackingField) == 0x10, "LMKBLDKPGFB.m_StageInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LMKBLDKPGFB, m_EquipInfo_k_u_BackingField) == 0x18, "LMKBLDKPGFB.m_EquipInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(LMKBLDKPGFB, m_PendingSelection_k_u_BackingField) == 0x20, "LMKBLDKPGFB.m_PendingSelection_k_u_BackingField offset mismatch");
static_assert(offsetof(LMKBLDKPGFB, m_TransNo_k_u_BackingField) == 0x28, "LMKBLDKPGFB.m_TransNo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
