#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPBEHIKPGJA_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF6850)
#define CPBEHIKPGJA_DOCLGGFJGNB_OFFSET UNITYSDK_OFFSET(0x20DF6860)

namespace offsets {
struct CPBEHIKPGJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46183u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF6850u;
    static constexpr ::std::uintptr_t kRva_DOCLGGFJGNB = 0x20DF6860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPBEHIKPGJA_TypeDefinitionIndex = 46183u;
#pragma pack(push, 1)
class CPBEHIKPGJA : public ::Il2CppObject {
public:
    ::BJAKGOHEGBP* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJAKGOHEGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBEHIKPGJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBEHIKPGJA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOCLGGFJGNB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DOCLGGFJGNB { static constexpr ::std::uintptr_t rva = 0x20DF6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCLGGFJGNB"; using Fn = Fn_DOCLGGFJGNB; };
    ::Il2CppObject* DOCLGGFJGNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBEHIKPGJA_DOCLGGFJGNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBEHIKPGJA_DOCLGGFJGNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPBEHIKPGJA) == 0x18, "CPBEHIKPGJA size mismatch");
static_assert(offsetof(CPBEHIKPGJA, EEFMDEHLLFI) == 0x10, "CPBEHIKPGJA.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
