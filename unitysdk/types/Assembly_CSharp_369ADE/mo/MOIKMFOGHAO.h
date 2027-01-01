#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOIKMFOGHAO_EQUALS_OFFSET UNITYSDK_OFFSET(0x269E0)

namespace offsets {
struct MOIKMFOGHAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFDAADMGNFD = 0x0u;
    static constexpr ::std::size_t kField_ICEPLFPKAHC = 0x8u;
    static constexpr ::std::size_t kField_FCIHHDHMFFN = 0x10u;
    static constexpr ::std::size_t kField_CBMHCNHBOGM = 0x18u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x269E0u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOIKMFOGHAO_TypeDefinitionIndex = 60188u;
#pragma pack(push, 1)
struct MOIKMFOGHAO {
    ::System::String* BFDAADMGNFD; // 0x0
    ::System::String* ICEPLFPKAHC; // 0x8
    ::Il2CppArray<::System::String*>* FCIHHDHMFFN; // 0x10
    ::Il2CppArray<::System::String*>* CBMHCNHBOGM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::MOIKMFOGHAO, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x269E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MOIKMFOGHAO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOIKMFOGHAO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MOIKMFOGHAO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOIKMFOGHAO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MOIKMFOGHAO a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOIKMFOGHAO) == 0x20, "MOIKMFOGHAO size mismatch");
static_assert(offsetof(MOIKMFOGHAO, BFDAADMGNFD) == 0x0, "MOIKMFOGHAO.BFDAADMGNFD offset mismatch");
static_assert(offsetof(MOIKMFOGHAO, ICEPLFPKAHC) == 0x8, "MOIKMFOGHAO.ICEPLFPKAHC offset mismatch");
static_assert(offsetof(MOIKMFOGHAO, FCIHHDHMFFN) == 0x10, "MOIKMFOGHAO.FCIHHDHMFFN offset mismatch");
static_assert(offsetof(MOIKMFOGHAO, CBMHCNHBOGM) == 0x18, "MOIKMFOGHAO.CBMHCNHBOGM offset mismatch");
UNITYSDK_DIAG_POP
