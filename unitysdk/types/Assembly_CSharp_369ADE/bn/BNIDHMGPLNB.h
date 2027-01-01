#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNIDHMGPLNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4A470)
#define BNIDHMGPLNB_MAOICAGEFBO_OFFSET UNITYSDK_OFFSET(0xCE4A5A0)
#define BNIDHMGPLNB_IPMJKAGNMKL_OFFSET UNITYSDK_OFFSET(0xCE4A820)
#define BNIDHMGPLNB_OKHFJFCEHFF_OFFSET UNITYSDK_OFFSET(0xCE4A660)

namespace offsets {
struct BNIDHMGPLNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82597u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x10u;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x18u;
    static constexpr ::std::size_t kField_IAHINAFBKEE = 0x20u;
    static constexpr ::std::size_t kField_AHGNIIDECAH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE4A470u;
    static constexpr ::std::uintptr_t kRva_MAOICAGEFBO = 0xCE4A5A0u;
    static constexpr ::std::uintptr_t kRva_IPMJKAGNMKL = 0xCE4A820u;
    static constexpr ::std::uintptr_t kRva_OKHFJFCEHFF = 0xCE4A660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNIDHMGPLNB_TypeDefinitionIndex = 82597u;
#pragma pack(push, 1)
class BNIDHMGPLNB : public ::Il2CppObject {
public:
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
    ::FCOJPEGEIEI* EIKEHJPPKFK; // 0x18
    ::AFAJNBEALGP* IAHINAFBKEE; // 0x20
    ::NLLNJNBHAPJ* AHGNIIDECAH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFAJNBEALGP*, ::NLLNJNBHAPJ*, ::FCOJPEGEIEI*, ::LLAJMFHDHNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE4A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFAJNBEALGP* a1, ::NLLNJNBHAPJ* a2, ::FCOJPEGEIEI* a3, ::LLAJMFHDHNK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIDHMGPLNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFAJNBEALGP*, ::NLLNJNBHAPJ*, ::FCOJPEGEIEI*, ::LLAJMFHDHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIDHMGPLNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MAOICAGEFBO = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::CNNGOIJMPCP*, ::System::Int32, ::System::Int32, ::EJOOOHLDIEG**, const ::MethodInfo*);
    struct Hook_MAOICAGEFBO { static constexpr ::std::uintptr_t rva = 0xCE4A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOICAGEFBO"; using Fn = Fn_MAOICAGEFBO; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode MAOICAGEFBO(::CNNGOIJMPCP* a1, ::System::Int32 a2, ::System::Int32 a3, ::EJOOOHLDIEG** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIDHMGPLNB_MAOICAGEFBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::CNNGOIJMPCP*, ::System::Int32, ::System::Int32, ::EJOOOHLDIEG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIDHMGPLNB_MAOICAGEFBO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IPMJKAGNMKL = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::EJOOOHLDIEG**, const ::MethodInfo*);
    struct Hook_IPMJKAGNMKL { static constexpr ::std::uintptr_t rva = 0xCE4A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPMJKAGNMKL"; using Fn = Fn_IPMJKAGNMKL; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode IPMJKAGNMKL(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, ::EJOOOHLDIEG** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIDHMGPLNB_IPMJKAGNMKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::EJOOOHLDIEG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIDHMGPLNB_IPMJKAGNMKL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OKHFJFCEHFF = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::CNNGOIJMPCP*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::AOPFJGOELGI*, ::EJOOOHLDIEG**, const ::MethodInfo*);
    struct Hook_OKHFJFCEHFF { static constexpr ::std::uintptr_t rva = 0xCE4A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHFJFCEHFF"; using Fn = Fn_OKHFJFCEHFF; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode OKHFJFCEHFF(::CNNGOIJMPCP* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, ::AOPFJGOELGI* a6, ::EJOOOHLDIEG** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIDHMGPLNB_OKHFJFCEHFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode (*)(void*, ::CNNGOIJMPCP*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::AOPFJGOELGI*, ::EJOOOHLDIEG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIDHMGPLNB_OKHFJFCEHFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNIDHMGPLNB) == 0x30, "BNIDHMGPLNB size mismatch");
static_assert(offsetof(BNIDHMGPLNB, ALMIHDCMPHG) == 0x10, "BNIDHMGPLNB.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(BNIDHMGPLNB, EIKEHJPPKFK) == 0x18, "BNIDHMGPLNB.EIKEHJPPKFK offset mismatch");
static_assert(offsetof(BNIDHMGPLNB, IAHINAFBKEE) == 0x20, "BNIDHMGPLNB.IAHINAFBKEE offset mismatch");
static_assert(offsetof(BNIDHMGPLNB, AHGNIIDECAH) == 0x28, "BNIDHMGPLNB.AHGNIIDECAH offset mismatch");
UNITYSDK_DIAG_POP
