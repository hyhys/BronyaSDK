#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKLMMFFKNFH_OEJDCJJNIPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC135C60)
#define JKLMMFFKNFH_OEJDCJJNIPP_PALJGILOAND_OFFSET UNITYSDK_OFFSET(0xC135C70)

namespace offsets {
struct JKLMMFFKNFH__OEJDCJJNIPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC135C60u;
    static constexpr ::std::uintptr_t kRva_PALJGILOAND = 0xC135C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLMMFFKNFH__OEJDCJJNIPP_TypeDefinitionIndex = 76726u;
#pragma pack(push, 1)
class JKLMMFFKNFH__OEJDCJJNIPP : public ::Il2CppObject {
public:
    ::JKLMMFFKNFH* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JKLMMFFKNFH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC135C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JKLMMFFKNFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMMFFKNFH_OEJDCJJNIPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKLMMFFKNFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMMFFKNFH_OEJDCJJNIPP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PALJGILOAND = ::System::Collections::IList* (*)(void*, const ::MethodInfo*);
    struct Hook_PALJGILOAND { static constexpr ::std::uintptr_t rva = 0xC135C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALJGILOAND"; using Fn = Fn_PALJGILOAND; };
    ::System::Collections::IList* PALJGILOAND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLMMFFKNFH_OEJDCJJNIPP_PALJGILOAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLMMFFKNFH_OEJDCJJNIPP_PALJGILOAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLMMFFKNFH__OEJDCJJNIPP) == 0x18, "JKLMMFFKNFH__OEJDCJJNIPP size mismatch");
static_assert(offsetof(JKLMMFFKNFH__OEJDCJJNIPP, EEFMDEHLLFI) == 0x10, "JKLMMFFKNFH__OEJDCJJNIPP.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
