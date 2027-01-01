#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJKLKHJLGCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEA92AA0)
#define CJKLKHJLGCH_COKMABFPOFH_OFFSET UNITYSDK_OFFSET(0xEA92BD0)
#define CJKLKHJLGCH_PHCPHBLGHIO_OFFSET UNITYSDK_OFFSET(0xEA92C80)
#define CJKLKHJLGCH_AICFGLCLEEN_OFFSET UNITYSDK_OFFSET(0xEA92F00)
#define CJKLKHJLGCH_MEBBGBKHMLD_OFFSET UNITYSDK_OFFSET(0xEA93070)
#define CJKLKHJLGCH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xEA930D0)

namespace offsets {
struct CJKLKHJLGCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82610u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x10u;
    static constexpr ::std::size_t kField_CJKLEMDPHIB = 0x18u;
    static constexpr ::std::size_t kField_AHGNIIDECAH = 0x20u;
    static constexpr ::std::size_t kField_CFKHOKPGGCA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA92AA0u;
    static constexpr ::std::uintptr_t kRva_COKMABFPOFH = 0xEA92BD0u;
    static constexpr ::std::uintptr_t kRva_PHCPHBLGHIO = 0xEA92C80u;
    static constexpr ::std::uintptr_t kRva_AICFGLCLEEN = 0xEA92F00u;
    static constexpr ::std::uintptr_t kRva_MEBBGBKHMLD = 0xEA93070u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xEA930D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJKLKHJLGCH_TypeDefinitionIndex = 82610u;
#pragma pack(push, 1)
class CJKLKHJLGCH : public ::Il2CppObject {
public:
    ::FCOJPEGEIEI* EIKEHJPPKFK; // 0x10
    ::BNIDHMGPLNB* CJKLEMDPHIB; // 0x18
    ::NLLNJNBHAPJ* AHGNIIDECAH; // 0x20
    ::LCFCELMIGKC* CFKHOKPGGCA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FCOJPEGEIEI*, ::BNIDHMGPLNB*, ::NLLNJNBHAPJ*, ::LCFCELMIGKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA92AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FCOJPEGEIEI* a1, ::BNIDHMGPLNB* a2, ::NLLNJNBHAPJ* a3, ::LCFCELMIGKC* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKLKHJLGCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOJPEGEIEI*, ::BNIDHMGPLNB*, ::NLLNJNBHAPJ*, ::LCFCELMIGKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKLKHJLGCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_COKMABFPOFH = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_COKMABFPOFH { static constexpr ::std::uintptr_t rva = 0xEA92BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMABFPOFH"; using Fn = Fn_COKMABFPOFH; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode COKMABFPOFH(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKLKHJLGCH_COKMABFPOFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKLKHJLGCH_COKMABFPOFH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PHCPHBLGHIO = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PHCPHBLGHIO { static constexpr ::std::uintptr_t rva = 0xEA92C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCPHBLGHIO"; using Fn = Fn_PHCPHBLGHIO; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode PHCPHBLGHIO(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKLKHJLGCH_PHCPHBLGHIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKLKHJLGCH_PHCPHBLGHIO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AICFGLCLEEN = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AICFGLCLEEN { static constexpr ::std::uintptr_t rva = 0xEA92F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICFGLCLEEN"; using Fn = Fn_AICFGLCLEEN; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode AICFGLCLEEN(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKLKHJLGCH_AICFGLCLEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKLKHJLGCH_AICFGLCLEEN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MEBBGBKHMLD = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEBBGBKHMLD { static constexpr ::std::uintptr_t rva = 0xEA93070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBBGBKHMLD"; using Fn = Fn_MEBBGBKHMLD; };
    ::System::Single MEBBGBKHMLD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKLKHJLGCH_MEBBGBKHMLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKLKHJLGCH_MEBBGBKHMLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xEA930D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJKLKHJLGCH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJKLKHJLGCH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJKLKHJLGCH) == 0x30, "CJKLKHJLGCH size mismatch");
static_assert(offsetof(CJKLKHJLGCH, EIKEHJPPKFK) == 0x10, "CJKLKHJLGCH.EIKEHJPPKFK offset mismatch");
static_assert(offsetof(CJKLKHJLGCH, CJKLEMDPHIB) == 0x18, "CJKLKHJLGCH.CJKLEMDPHIB offset mismatch");
static_assert(offsetof(CJKLKHJLGCH, AHGNIIDECAH) == 0x20, "CJKLKHJLGCH.AHGNIIDECAH offset mismatch");
static_assert(offsetof(CJKLKHJLGCH, CFKHOKPGGCA) == 0x28, "CJKLKHJLGCH.CFKHOKPGGCA offset mismatch");
UNITYSDK_DIAG_POP
