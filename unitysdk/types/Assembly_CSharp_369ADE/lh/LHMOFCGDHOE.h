#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHMOFCGDHOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B3390)
#define LHMOFCGDHOE_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC6B3450)
#define LHMOFCGDHOE_FOLPLPJHICL_OFFSET UNITYSDK_OFFSET(0xC6B3570)

namespace offsets {
struct LHMOFCGDHOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65358u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOIIJPHKMNK = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B3390u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC6B3450u;
    static constexpr ::std::uintptr_t kRva_FOLPLPJHICL = 0xC6B3570u;
    static constexpr int kSlot_FOLPLPJHICL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHMOFCGDHOE_TypeDefinitionIndex = 65358u;
#pragma pack(push, 1)
class LHMOFCGDHOE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::BCGLFKMDELO, ::NCINHOOPPNG*>* HOIIJPHKMNK; // 0x10
    ::CIPGAPCNPGK* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIPGAPCNPGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIPGAPCNPGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMOFCGDHOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIPGAPCNPGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMOFCGDHOE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::NCINHOOPPNG* (*)(void*, ::BCGLFKMDELO*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC6B3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::NCINHOOPPNG* ACMKLFOMPFC(::BCGLFKMDELO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMOFCGDHOE_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCINHOOPPNG* (*)(void*, ::BCGLFKMDELO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMOFCGDHOE_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOLPLPJHICL = ::NCINHOOPPNG* (*)(void*, ::BCGLFKMDELO*, const ::MethodInfo*);
    struct Hook_FOLPLPJHICL { static constexpr ::std::uintptr_t rva = 0xC6B3570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FOLPLPJHICL"; using Fn = Fn_FOLPLPJHICL; };
    ::NCINHOOPPNG* FOLPLPJHICL(::BCGLFKMDELO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHMOFCGDHOE_FOLPLPJHICL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCINHOOPPNG* (*)(void*, ::BCGLFKMDELO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHMOFCGDHOE_FOLPLPJHICL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NCINHOOPPNG* CallVirtual_FOLPLPJHICL(::BCGLFKMDELO* a1) {
        return ::unitysdk::invoke_virtual<::NCINHOOPPNG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHMOFCGDHOE) == 0x20, "LHMOFCGDHOE size mismatch");
static_assert(offsetof(LHMOFCGDHOE, HOIIJPHKMNK) == 0x10, "LHMOFCGDHOE.HOIIJPHKMNK offset mismatch");
static_assert(offsetof(LHMOFCGDHOE, CEFLLELKFOP) == 0x18, "LHMOFCGDHOE.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
