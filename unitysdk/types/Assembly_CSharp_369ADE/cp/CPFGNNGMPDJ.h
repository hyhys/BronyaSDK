#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPFGNNGMPDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF302210)
#define CPFGNNGMPDJ_ICADPILMFPK_OFFSET UNITYSDK_OFFSET(0xF301EF0)
#define CPFGNNGMPDJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xF301F90)
#define CPFGNNGMPDJ_MCCNMAAOPNG_OFFSET UNITYSDK_OFFSET(0xF302090)

namespace offsets {
struct CPFGNNGMPDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64698u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPPKNKJBABP = 0x10u;
    static constexpr ::std::size_t kField_EPCMNACKPLF = 0x18u;
    static constexpr ::std::size_t kField_ABMOPLPFDOM = 0x20u;
    static constexpr ::std::size_t kField_GAPILEHAEGN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF302210u;
    static constexpr ::std::uintptr_t kRva_ICADPILMFPK = 0xF301EF0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xF301F90u;
    static constexpr ::std::uintptr_t kRva_MCCNMAAOPNG = 0xF302090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPFGNNGMPDJ_TypeDefinitionIndex = 64698u;
#pragma pack(push, 1)
class CPFGNNGMPDJ : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MapPropDef*>* BPPKNKJBABP; // 0x10
    ::Il2CppList<::RPG::Client::MapNpcDef*>* EPCMNACKPLF; // 0x18
    ::Il2CppList<::RPG::Client::MapDistrictDef*>* ABMOPLPFDOM; // 0x20
    ::Il2CppList<::RPG::Client::MapNpcDef*>* GAPILEHAEGN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF302210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFGNNGMPDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFGNNGMPDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICADPILMFPK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ICADPILMFPK { static constexpr ::std::uintptr_t rva = 0xF301EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICADPILMFPK"; using Fn = Fn_ICADPILMFPK; };
    ::System::Boolean ICADPILMFPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFGNNGMPDJ_ICADPILMFPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFGNNGMPDJ_ICADPILMFPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xF301F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFGNNGMPDJ_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFGNNGMPDJ_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCCNMAAOPNG = ::Il2CppList<::RPG::Client::MapEntityDef*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MCCNMAAOPNG { static constexpr ::std::uintptr_t rva = 0xF302090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCNMAAOPNG"; using Fn = Fn_MCCNMAAOPNG; };
    ::Il2CppList<::RPG::Client::MapEntityDef*>* MCCNMAAOPNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFGNNGMPDJ_MCCNMAAOPNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapEntityDef*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFGNNGMPDJ_MCCNMAAOPNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPFGNNGMPDJ) == 0x30, "CPFGNNGMPDJ size mismatch");
static_assert(offsetof(CPFGNNGMPDJ, BPPKNKJBABP) == 0x10, "CPFGNNGMPDJ.BPPKNKJBABP offset mismatch");
static_assert(offsetof(CPFGNNGMPDJ, EPCMNACKPLF) == 0x18, "CPFGNNGMPDJ.EPCMNACKPLF offset mismatch");
static_assert(offsetof(CPFGNNGMPDJ, ABMOPLPFDOM) == 0x20, "CPFGNNGMPDJ.ABMOPLPFDOM offset mismatch");
static_assert(offsetof(CPFGNNGMPDJ, GAPILEHAEGN) == 0x28, "CPFGNNGMPDJ.GAPILEHAEGN offset mismatch");
UNITYSDK_DIAG_POP
