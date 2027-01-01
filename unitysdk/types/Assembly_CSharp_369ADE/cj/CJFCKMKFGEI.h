#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJFCKMKFGEI_CTOR_OFFSET UNITYSDK_OFFSET(0xE576CC0)
#define CJFCKMKFGEI_FPPEBKCCBIO_OFFSET UNITYSDK_OFFSET(0xE5760A0)
#define CJFCKMKFGEI_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xE576160)
#define CJFCKMKFGEI_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xE5762F0)
#define CJFCKMKFGEI_ALJIOCDBMKO_OFFSET_2 UNITYSDK_OFFSET(0xE576410)
#define CJFCKMKFGEI_ALJIOCDBMKO_OFFSET_3 UNITYSDK_OFFSET(0xE5764C0)
#define CJFCKMKFGEI_CHECKCANTAKE_OFFSET UNITYSDK_OFFSET(0xE576570)
#define CJFCKMKFGEI_CHECKHASTAKEN_OFFSET UNITYSDK_OFFSET(0xE576640)
#define CJFCKMKFGEI_GETCURRENTQUANTITY_OFFSET UNITYSDK_OFFSET(0xE576720)
#define CJFCKMKFGEI_GETCHOSENOPTIONALREWARDID_OFFSET UNITYSDK_OFFSET(0xE5767E0)

namespace offsets {
struct CJFCKMKFGEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66165u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNPMNHGHKFG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE576CC0u;
    static constexpr ::std::uintptr_t kRva_FPPEBKCCBIO = 0xE5760A0u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xE576160u;
    static constexpr int kSlot_TakeReward = 4;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xE5762F0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO_2 = 0xE576410u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO_3 = 0xE5764C0u;
    static constexpr ::std::uintptr_t kRva_CheckCanTake = 0xE576570u;
    static constexpr int kSlot_CheckCanTake = 6;
    static constexpr ::std::uintptr_t kRva_CheckHasTaken = 0xE576640u;
    static constexpr int kSlot_CheckHasTaken = 7;
    static constexpr ::std::uintptr_t kRva_GetCurrentQuantity = 0xE576720u;
    static constexpr int kSlot_GetCurrentQuantity = 5;
    static constexpr ::std::uintptr_t kRva_GetChosenOptionalRewardID = 0xE5767E0u;
    static constexpr int kSlot_GetChosenOptionalRewardID = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFCKMKFGEI_TypeDefinitionIndex = 66165u;
#pragma pack(push, 1)
class CJFCKMKFGEI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::BCAJNMLLIED*>* CNPMNHGHKFG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE576CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPPEBKCCBIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPPEBKCCBIO { static constexpr ::std::uintptr_t rva = 0xE5760A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPEBKCCBIO"; using Fn = Fn_FPPEBKCCBIO; };
    ::System::Void FPPEBKCCBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_FPPEBKCCBIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_FPPEBKCCBIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DOLMCHMNEIL*>*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xE576160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(::System::UInt32 a1, ::Il2CppList<::DOLMCHMNEIL*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DOLMCHMNEIL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_TAKEREWARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_TakeReward(::System::UInt32 a1, ::Il2CppList<::DOLMCHMNEIL*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::JNGJOABNBIM*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xE5762F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::JNGJOABNBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNGJOABNBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO_2 = ::System::Void (*)(void*, ::IMIOIKDAJOK*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO_2 { static constexpr ::std::uintptr_t rva = 0xE576410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO_2; };
    ::System::Void ALJIOCDBMKO_2(::IMIOIKDAJOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_ALJIOCDBMKO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMIOIKDAJOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_ALJIOCDBMKO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO_3 = ::System::Void (*)(void*, ::JINIOBBNJPF*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO_3 { static constexpr ::std::uintptr_t rva = 0xE5764C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO_3; };
    ::System::Void ALJIOCDBMKO_3(::JINIOBBNJPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_ALJIOCDBMKO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JINIOBBNJPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_ALJIOCDBMKO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCanTake = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckCanTake { static constexpr ::std::uintptr_t rva = 0xE576570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CheckCanTake"; using Fn = Fn_CheckCanTake; };
    ::System::Boolean CheckCanTake(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_CHECKCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_CHECKCANTAKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckCanTake(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CheckHasTaken = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckHasTaken { static constexpr ::std::uintptr_t rva = 0xE576640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CheckHasTaken"; using Fn = Fn_CheckHasTaken; };
    ::System::Boolean CheckHasTaken(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_CHECKHASTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_CHECKHASTAKEN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckHasTaken(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetCurrentQuantity = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurrentQuantity { static constexpr ::std::uintptr_t rva = 0xE576720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetCurrentQuantity"; using Fn = Fn_GetCurrentQuantity; };
    ::System::UInt32 GetCurrentQuantity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_GETCURRENTQUANTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_GETCURRENTQUANTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetCurrentQuantity(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetChosenOptionalRewardID = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChosenOptionalRewardID { static constexpr ::std::uintptr_t rva = 0xE5767E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetChosenOptionalRewardID"; using Fn = Fn_GetChosenOptionalRewardID; };
    ::System::UInt32 GetChosenOptionalRewardID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFCKMKFGEI_GETCHOSENOPTIONALREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFCKMKFGEI_GETCHOSENOPTIONALREWARDID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetChosenOptionalRewardID(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFCKMKFGEI) == 0x18, "CJFCKMKFGEI size mismatch");
static_assert(offsetof(CJFCKMKFGEI, CNPMNHGHKFG) == 0x10, "CJFCKMKFGEI.CNPMNHGHKFG offset mismatch");
UNITYSDK_DIAG_POP
