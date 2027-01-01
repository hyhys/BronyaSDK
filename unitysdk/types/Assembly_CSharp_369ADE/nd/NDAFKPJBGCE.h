#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDAFKPJBGCE_CTOR_OFFSET UNITYSDK_OFFSET(0xCB951B0)
#define NDAFKPJBGCE_DAMAELNBNKF_OFFSET UNITYSDK_OFFSET(0xCB95240)
#define NDAFKPJBGCE_CBHEACHJKPB_OFFSET UNITYSDK_OFFSET(0xCB955E0)
#define NDAFKPJBGCE_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xCB95730)

namespace offsets {
struct NDAFKPJBGCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63580u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOJOFMPOBBB = 0x10u;
    static constexpr ::std::size_t kField_LICMIKIFMJN = 0x18u;
    static constexpr ::std::size_t kField_FDMONEOFDPH = 0x20u;
    static constexpr ::std::size_t kField_JPFDDCLHOEE = 0x28u;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB951B0u;
    static constexpr ::std::uintptr_t kRva_DAMAELNBNKF = 0xCB95240u;
    static constexpr ::std::uintptr_t kRva_CBHEACHJKPB = 0xCB955E0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xCB95730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDAFKPJBGCE_TypeDefinitionIndex = 63580u;
#pragma pack(push, 1)
class NDAFKPJBGCE : public ::Il2CppObject {
public:
    ::DLLHPMAFJLA* AOJOFMPOBBB; // 0x10
    ::OOCCBMLAELL* LICMIKIFMJN; // 0x18
    ::NICKEDCDPBF* FDMONEOFDPH; // 0x20
    ::DLLHPMAFJLA* JPFDDCLHOEE; // 0x28
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NICKEDCDPBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB951B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NICKEDCDPBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAFKPJBGCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NICKEDCDPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAFKPJBGCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAMAELNBNKF = ::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_DAMAELNBNKF { static constexpr ::std::uintptr_t rva = 0xCB95240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAMAELNBNKF"; using Fn = Fn_DAMAELNBNKF; };
    ::System::Void DAMAELNBNKF(::BJHMBGLPOLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAFKPJBGCE_DAMAELNBNKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAFKPJBGCE_DAMAELNBNKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBHEACHJKPB = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_CBHEACHJKPB { static constexpr ::std::uintptr_t rva = 0xCB955E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHEACHJKPB"; using Fn = Fn_CBHEACHJKPB; };
    ::System::Void CBHEACHJKPB(::RPG::GameCore::TurnState a1, ::RPG::GameCore::TurnState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAFKPJBGCE_CBHEACHJKPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAFKPJBGCE_CBHEACHJKPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xCB95730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAFKPJBGCE_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAFKPJBGCE_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDAFKPJBGCE) == 0x38, "NDAFKPJBGCE size mismatch");
static_assert(offsetof(NDAFKPJBGCE, AOJOFMPOBBB) == 0x10, "NDAFKPJBGCE.AOJOFMPOBBB offset mismatch");
static_assert(offsetof(NDAFKPJBGCE, LICMIKIFMJN) == 0x18, "NDAFKPJBGCE.LICMIKIFMJN offset mismatch");
static_assert(offsetof(NDAFKPJBGCE, FDMONEOFDPH) == 0x20, "NDAFKPJBGCE.FDMONEOFDPH offset mismatch");
static_assert(offsetof(NDAFKPJBGCE, JPFDDCLHOEE) == 0x28, "NDAFKPJBGCE.JPFDDCLHOEE offset mismatch");
static_assert(offsetof(NDAFKPJBGCE, GICHGNGMBGD) == 0x30, "NDAFKPJBGCE.GICHGNGMBGD offset mismatch");
UNITYSDK_DIAG_POP
