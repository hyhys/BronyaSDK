#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NDONMNFEIOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A5C00)
#define NDONMNFEIOE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A58A0)

namespace offsets {
struct NDONMNFEIOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15639u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNLJDEBAKHO = 0x10u;
    static constexpr ::std::size_t kField_EHFGLKJOING = 0x18u;
    static constexpr ::std::size_t kField_LFKCKNCOMMD = 0x1Cu;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::size_t kField_ODIHDPCDALI = 0x30u;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x34u;
    static constexpr ::std::size_t kField_JJKLIJNFIBB = 0x38u;
    static constexpr ::std::size_t kField_FFLDMJCEMDC = 0x3Cu;
    static constexpr ::std::size_t kField_BEGLIKIIKHP = 0x40u;
    static constexpr ::std::size_t kField_GENDKCAKJIN = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A5C00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2A58A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDONMNFEIOE_TypeDefinitionIndex = 15639u;
#pragma pack(push, 1)
class NDONMNFEIOE : public ::Il2CppObject {
public:
    ::System::String* NNLJDEBAKHO; // 0x10
    ::System::UInt32 EHFGLKJOING; // 0x18
    ::System::UInt32 LFKCKNCOMMD; // 0x1C
    ::RPG::Client::TextID OENAMINOLLF; // 0x20
    ::System::UInt32 ODIHDPCDALI; // 0x30
    ::System::UInt32 FIMNPJLNLEE; // 0x34
    ::System::UInt32 JJKLIJNFIBB; // 0x38
    ::System::UInt32 FFLDMJCEMDC; // 0x3C
    ::System::UInt32 BEGLIKIIKHP; // 0x40
    ::System::UInt32 GENDKCAKJIN; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDONMNFEIOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDONMNFEIOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NDONMNFEIOE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2A58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NDONMNFEIOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDONMNFEIOE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NDONMNFEIOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDONMNFEIOE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDONMNFEIOE) == 0x48, "NDONMNFEIOE size mismatch");
static_assert(offsetof(NDONMNFEIOE, NNLJDEBAKHO) == 0x10, "NDONMNFEIOE.NNLJDEBAKHO offset mismatch");
static_assert(offsetof(NDONMNFEIOE, EHFGLKJOING) == 0x18, "NDONMNFEIOE.EHFGLKJOING offset mismatch");
static_assert(offsetof(NDONMNFEIOE, LFKCKNCOMMD) == 0x1C, "NDONMNFEIOE.LFKCKNCOMMD offset mismatch");
static_assert(offsetof(NDONMNFEIOE, OENAMINOLLF) == 0x20, "NDONMNFEIOE.OENAMINOLLF offset mismatch");
static_assert(offsetof(NDONMNFEIOE, ODIHDPCDALI) == 0x30, "NDONMNFEIOE.ODIHDPCDALI offset mismatch");
static_assert(offsetof(NDONMNFEIOE, FIMNPJLNLEE) == 0x34, "NDONMNFEIOE.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(NDONMNFEIOE, JJKLIJNFIBB) == 0x38, "NDONMNFEIOE.JJKLIJNFIBB offset mismatch");
static_assert(offsetof(NDONMNFEIOE, FFLDMJCEMDC) == 0x3C, "NDONMNFEIOE.FFLDMJCEMDC offset mismatch");
static_assert(offsetof(NDONMNFEIOE, BEGLIKIIKHP) == 0x40, "NDONMNFEIOE.BEGLIKIIKHP offset mismatch");
static_assert(offsetof(NDONMNFEIOE, GENDKCAKJIN) == 0x44, "NDONMNFEIOE.GENDKCAKJIN offset mismatch");
UNITYSDK_DIAG_POP
