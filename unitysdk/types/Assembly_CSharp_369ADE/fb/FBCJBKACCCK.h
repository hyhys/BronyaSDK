#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBCJBKACCCK_CTOR_OFFSET UNITYSDK_OFFSET(0x170C98D0)
#define FBCJBKACCCK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x170C9900)

namespace offsets {
struct FBCJBKACCCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80854u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_KIAIODODLEJ = 0x20u;
    static constexpr ::std::size_t kField_PJMDHCDIPPK = 0x28u;
    static constexpr ::std::size_t kField_JCEICLMJAOF = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170C98D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x170C9900u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBCJBKACCCK_TypeDefinitionIndex = 80854u;
#pragma pack(push, 1)
class FBCJBKACCCK : public ::Il2CppObject {
public:
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x10
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x18
    ::Il2CppObject* KIAIODODLEJ; // 0x20
    ::System::Single PJMDHCDIPPK; // 0x28
    ::System::Single JCEICLMJAOF; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170C98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBKACCCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBKACCCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x170C9900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBCJBKACCCK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBCJBKACCCK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBCJBKACCCK) == 0x30, "FBCJBKACCCK size mismatch");
static_assert(offsetof(FBCJBKACCCK, EEFMDEHLLFI) == 0x10, "FBCJBKACCCK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FBCJBKACCCK, PDENFEFCAGN) == 0x18, "FBCJBKACCCK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FBCJBKACCCK, KIAIODODLEJ) == 0x20, "FBCJBKACCCK.KIAIODODLEJ offset mismatch");
static_assert(offsetof(FBCJBKACCCK, PJMDHCDIPPK) == 0x28, "FBCJBKACCCK.PJMDHCDIPPK offset mismatch");
static_assert(offsetof(FBCJBKACCCK, JCEICLMJAOF) == 0x2C, "FBCJBKACCCK.JCEICLMJAOF offset mismatch");
UNITYSDK_DIAG_POP
