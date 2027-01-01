#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEOFADECOGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF2DC0)
#define NEOFADECOGH_FKHMPOKCFOJ_OFFSET UNITYSDK_OFFSET(0xCBF21C0)
#define NEOFADECOGH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCBF2210)
#define NEOFADECOGH_FLAAIBEJDOI_OFFSET UNITYSDK_OFFSET(0xCBF25D0)
#define NEOFADECOGH_DBIELBAPKIK_OFFSET UNITYSDK_OFFSET(0xCBF2BE0)
#define NEOFADECOGH_GGKNGCOPLKH_OFFSET UNITYSDK_OFFSET(0xCBF2CA0)
#define NEOFADECOGH_NAJDKFDDPCC_OFFSET UNITYSDK_OFFSET(0xCBF2D30)

namespace offsets {
struct NEOFADECOGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51221u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMOANAPHMPG = 0x10u;
    static constexpr ::std::size_t kField_ALKHDILAGKC = 0x18u;
    static constexpr ::std::size_t kField_JPAHBNOGAEI = 0x20u;
    static constexpr ::std::size_t kField_BAAMMJNKAKI = 0x28u;
    static constexpr ::std::size_t kField_BJOKJMLJMKE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF2DC0u;
    static constexpr ::std::uintptr_t kRva_FKHMPOKCFOJ = 0xCBF21C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCBF2210u;
    static constexpr ::std::uintptr_t kRva_FLAAIBEJDOI = 0xCBF25D0u;
    static constexpr ::std::uintptr_t kRva_DBIELBAPKIK = 0xCBF2BE0u;
    static constexpr ::std::uintptr_t kRva_GGKNGCOPLKH = 0xCBF2CA0u;
    static constexpr ::std::uintptr_t kRva_NAJDKFDDPCC = 0xCBF2D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEOFADECOGH_TypeDefinitionIndex = 51221u;
#pragma pack(push, 1)
class NEOFADECOGH : public ::Il2CppObject {
public:
    using LPPDPLLBOIM = ::NEOFADECOGH__LPPDPLLBOIM;
    ::Il2CppList<::System::Int32>* KMOANAPHMPG; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::String*>* ALKHDILAGKC; // 0x18
    ::Il2CppDictionary<::System::Int32, ::NEOFADECOGH__LPPDPLLBOIM*>* JPAHBNOGAEI; // 0x20
    ::Il2CppList<::System::Int32>* BAAMMJNKAKI; // 0x28
    ::System::Int32 BJOKJMLJMKE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKHMPOKCFOJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FKHMPOKCFOJ { static constexpr ::std::uintptr_t rva = 0xCBF21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKHMPOKCFOJ"; using Fn = Fn_FKHMPOKCFOJ; };
    ::System::Int32 FKHMPOKCFOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_FKHMPOKCFOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_FKHMPOKCFOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCBF2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLAAIBEJDOI = ::System::Int32 (*)(void*, ::System::Single, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_FLAAIBEJDOI { static constexpr ::std::uintptr_t rva = 0xCBF25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLAAIBEJDOI"; using Fn = Fn_FLAAIBEJDOI; };
    ::System::Int32 FLAAIBEJDOI(::System::Single a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_FLAAIBEJDOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_FLAAIBEJDOI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DBIELBAPKIK = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DBIELBAPKIK { static constexpr ::std::uintptr_t rva = 0xCBF2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBIELBAPKIK"; using Fn = Fn_DBIELBAPKIK; };
    ::System::String* DBIELBAPKIK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_DBIELBAPKIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_DBIELBAPKIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGKNGCOPLKH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGKNGCOPLKH { static constexpr ::std::uintptr_t rva = 0xCBF2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKNGCOPLKH"; using Fn = Fn_GGKNGCOPLKH; };
    ::System::Void GGKNGCOPLKH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_GGKNGCOPLKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_GGKNGCOPLKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAJDKFDDPCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAJDKFDDPCC { static constexpr ::std::uintptr_t rva = 0xCBF2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJDKFDDPCC"; using Fn = Fn_NAJDKFDDPCC; };
    ::System::Void NAJDKFDDPCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEOFADECOGH_NAJDKFDDPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEOFADECOGH_NAJDKFDDPCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEOFADECOGH) == 0x38, "NEOFADECOGH size mismatch");
static_assert(offsetof(NEOFADECOGH, KMOANAPHMPG) == 0x10, "NEOFADECOGH.KMOANAPHMPG offset mismatch");
static_assert(offsetof(NEOFADECOGH, ALKHDILAGKC) == 0x18, "NEOFADECOGH.ALKHDILAGKC offset mismatch");
static_assert(offsetof(NEOFADECOGH, JPAHBNOGAEI) == 0x20, "NEOFADECOGH.JPAHBNOGAEI offset mismatch");
static_assert(offsetof(NEOFADECOGH, BAAMMJNKAKI) == 0x28, "NEOFADECOGH.BAAMMJNKAKI offset mismatch");
static_assert(offsetof(NEOFADECOGH, BJOKJMLJMKE) == 0x30, "NEOFADECOGH.BJOKJMLJMKE offset mismatch");
UNITYSDK_DIAG_POP
