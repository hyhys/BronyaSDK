#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPJHKCDGGIK_EQUALS_OFFSET UNITYSDK_OFFSET(0x19230)

namespace offsets {
struct JPJHKCDGGIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56019u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x0u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x8u;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x19230u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPJHKCDGGIK_TypeDefinitionIndex = 56019u;
#pragma pack(push, 1)
struct JPJHKCDGGIK {
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x0
    ::BFBIICACCMB* FJCAKOIDONG; // 0x8
    ::MNBNFBAMKKI* ILIIOLJMKME; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::JPJHKCDGGIK, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x19230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::JPJHKCDGGIK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJHKCDGGIK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPJHKCDGGIK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJHKCDGGIK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::JPJHKCDGGIK a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPJHKCDGGIK) == 0x18, "JPJHKCDGGIK size mismatch");
static_assert(offsetof(JPJHKCDGGIK, BKIFMPHBIAK) == 0x0, "JPJHKCDGGIK.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(JPJHKCDGGIK, FJCAKOIDONG) == 0x8, "JPJHKCDGGIK.FJCAKOIDONG offset mismatch");
static_assert(offsetof(JPJHKCDGGIK, ILIIOLJMKME) == 0x10, "JPJHKCDGGIK.ILIIOLJMKME offset mismatch");
UNITYSDK_DIAG_POP
