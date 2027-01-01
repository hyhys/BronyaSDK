#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIDPCCKPHHH_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define GIDPCCKPHHH_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define GIDPCCKPHHH_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GIDPCCKPHHH_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GIDPCCKPHHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define GIDPCCKPHHH_BKCBMJJKPNK_OFFSET UNITYSDK_OFFSET(0x3ED5D40)
#define GIDPCCKPHHH_OLBFNPEDPEE_OFFSET UNITYSDK_OFFSET(0x3ED5D70)
#define GIDPCCKPHHH_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x3ED5DC0)
#define GIDPCCKPHHH_HABCMACJEIN_OFFSET UNITYSDK_OFFSET(0x3ED5E00)
#define GIDPCCKPHHH_OGKOMNICMND_OFFSET UNITYSDK_OFFSET(0x3ED5E50)
#define GIDPCCKPHHH_KMLKDBPCDJF_OFFSET UNITYSDK_OFFSET(0x3ED5E80)
#define GIDPCCKPHHH_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x3ED5ED0)
#define GIDPCCKPHHH_IGMALHMOLNF_OFFSET UNITYSDK_OFFSET(0x3ED5F00)
#define GIDPCCKPHHH_MNLDMBGAJIF_OFFSET UNITYSDK_OFFSET(0x3ED5F50)
#define GIDPCCKPHHH_DKDLBLLMPNE_OFFSET UNITYSDK_OFFSET(0x3ED5F80)
#define GIDPCCKPHHH_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3ED5FD0)

namespace offsets {
struct GIDPCCKPHHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11037u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x0u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x115C0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x31B6820u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xB2E0u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1D30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ECA420u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_BKCBMJJKPNK = 0x3ED5D40u;
    static constexpr ::std::uintptr_t kRva_OLBFNPEDPEE = 0x3ED5D70u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x3ED5DC0u;
    static constexpr ::std::uintptr_t kRva_HABCMACJEIN = 0x3ED5E00u;
    static constexpr ::std::uintptr_t kRva_OGKOMNICMND = 0x3ED5E50u;
    static constexpr ::std::uintptr_t kRva_KMLKDBPCDJF = 0x3ED5E80u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x3ED5ED0u;
    static constexpr ::std::uintptr_t kRva_IGMALHMOLNF = 0x3ED5F00u;
    static constexpr ::std::uintptr_t kRva_MNLDMBGAJIF = 0x3ED5F50u;
    static constexpr ::std::uintptr_t kRva_DKDLBLLMPNE = 0x3ED5F80u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3ED5FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIDPCCKPHHH_TypeDefinitionIndex = 11037u;
#pragma pack(push, 1)
struct GIDPCCKPHHH {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BKCBMJJKPNK = ::RPG::GameCore::CompareType (*)(void*, const ::MethodInfo*);
    struct Hook_BKCBMJJKPNK { static constexpr ::std::uintptr_t rva = 0x3ED5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCBMJJKPNK"; using Fn = Fn_BKCBMJJKPNK; };
    ::RPG::GameCore::CompareType BKCBMJJKPNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_BKCBMJJKPNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CompareType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_BKCBMJJKPNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLBFNPEDPEE = ::System::Void (*)(void*, ::RPG::GameCore::CompareType, const ::MethodInfo*);
    struct Hook_OLBFNPEDPEE { static constexpr ::std::uintptr_t rva = 0x3ED5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLBFNPEDPEE"; using Fn = Fn_OLBFNPEDPEE; };
    ::System::Void OLBFNPEDPEE(::RPG::GameCore::CompareType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_OLBFNPEDPEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CompareType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_OLBFNPEDPEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x3ED5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_HABCMACJEIN { static constexpr ::std::uintptr_t rva = 0x3ED5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABCMACJEIN"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void HABCMACJEIN(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_HABCMACJEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_HABCMACJEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGKOMNICMND = ::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*);
    struct Hook_OGKOMNICMND { static constexpr ::std::uintptr_t rva = 0x3ED5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGKOMNICMND"; using Fn = Fn_OGKOMNICMND; };
    ::RPG::GameCore::PropState OGKOMNICMND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_OGKOMNICMND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_OGKOMNICMND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMLKDBPCDJF = ::System::Void (*)(void*, ::RPG::GameCore::PropState, const ::MethodInfo*);
    struct Hook_KMLKDBPCDJF { static constexpr ::std::uintptr_t rva = 0x3ED5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLKDBPCDJF"; using Fn = Fn_KMLKDBPCDJF; };
    ::System::Void KMLKDBPCDJF(::RPG::GameCore::PropState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_KMLKDBPCDJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_KMLKDBPCDJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::LevelNavNodeInnerConditionType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x3ED5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::LevelNavNodeInnerConditionType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavNodeInnerConditionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMALHMOLNF = ::System::Void (*)(void*, ::RPG::GameCore::LevelNavNodeInnerConditionType, const ::MethodInfo*);
    struct Hook_IGMALHMOLNF { static constexpr ::std::uintptr_t rva = 0x3ED5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMALHMOLNF"; using Fn = Fn_IGMALHMOLNF; };
    ::System::Void IGMALHMOLNF(::RPG::GameCore::LevelNavNodeInnerConditionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_IGMALHMOLNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNavNodeInnerConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_IGMALHMOLNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNLDMBGAJIF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MNLDMBGAJIF { static constexpr ::std::uintptr_t rva = 0x3ED5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLDMBGAJIF"; using Fn = Fn_MNLDMBGAJIF; };
    ::System::Int32 MNLDMBGAJIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_MNLDMBGAJIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_MNLDMBGAJIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKDLBLLMPNE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DKDLBLLMPNE { static constexpr ::std::uintptr_t rva = 0x3ED5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDLBLLMPNE"; using Fn = Fn_DKDLBLLMPNE; };
    ::System::Void DKDLBLLMPNE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_DKDLBLLMPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_DKDLBLLMPNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::LevelNavNodeConditionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3ED5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::LevelNavNodeConditionInfo* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIDPCCKPHHH_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavNodeConditionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIDPCCKPHHH_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIDPCCKPHHH) == 0x10, "GIDPCCKPHHH size mismatch");
static_assert(offsetof(GIDPCCKPHHH, BEHHICMOFIE) == 0x0, "GIDPCCKPHHH.BEHHICMOFIE offset mismatch");
static_assert(offsetof(GIDPCCKPHHH, IKKNJMJCDOJ) == 0x8, "GIDPCCKPHHH.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
