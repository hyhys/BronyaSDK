#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENJJDBBEOHD_CTOR_OFFSET UNITYSDK_OFFSET(0x16F88520)
#define ENJJDBBEOHD_DBPMJEEPDKI_OFFSET UNITYSDK_OFFSET(0x16F88530)
#define ENJJDBBEOHD_LODPENDCLPL_OFFSET UNITYSDK_OFFSET(0x16F885E0)

namespace offsets {
struct ENJJDBBEOHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84821u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F88520u;
    static constexpr ::std::uintptr_t kRva_DBPMJEEPDKI = 0x16F88530u;
    static constexpr int kSlot_DBPMJEEPDKI = 4;
    static constexpr ::std::uintptr_t kRva_LODPENDCLPL = 0x16F885E0u;
    static constexpr int kSlot_LODPENDCLPL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENJJDBBEOHD_TypeDefinitionIndex = 84821u;
#pragma pack(push, 1)
class ENJJDBBEOHD : public ::Il2CppObject {
public:
    ::HOODOGLEIOI* CEFLLELKFOP; // 0x10
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::HOODOGLEIOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F88520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::HOODOGLEIOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJJDBBEOHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::HOODOGLEIOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJJDBBEOHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBPMJEEPDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBPMJEEPDKI { static constexpr ::std::uintptr_t rva = 0x16F88530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DBPMJEEPDKI"; using Fn = Fn_DBPMJEEPDKI; };
    ::Il2CppObject* DBPMJEEPDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJJDBBEOHD_DBPMJEEPDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJJDBBEOHD_DBPMJEEPDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DBPMJEEPDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LODPENDCLPL = ::JLNEKELMDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LODPENDCLPL { static constexpr ::std::uintptr_t rva = 0x16F885E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LODPENDCLPL"; using Fn = Fn_LODPENDCLPL; };
    ::JLNEKELMDNJ* LODPENDCLPL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJJDBBEOHD_LODPENDCLPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLNEKELMDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJJDBBEOHD_LODPENDCLPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JLNEKELMDNJ* CallVirtual_LODPENDCLPL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::JLNEKELMDNJ*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENJJDBBEOHD) == 0x20, "ENJJDBBEOHD size mismatch");
static_assert(offsetof(ENJJDBBEOHD, CEFLLELKFOP) == 0x10, "ENJJDBBEOHD.CEFLLELKFOP offset mismatch");
static_assert(offsetof(ENJJDBBEOHD, OMLAHOMDEID) == 0x18, "ENJJDBBEOHD.OMLAHOMDEID offset mismatch");
UNITYSDK_DIAG_POP
