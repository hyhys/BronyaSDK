#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEBLCBMLJDI_CTOR_OFFSET UNITYSDK_OFFSET(0xD187A90)
#define PEBLCBMLJDI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD187B60)

namespace offsets {
struct PEBLCBMLJDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80853u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_JPKEBGGDFPL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD187A90u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD187B60u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEBLCBMLJDI_TypeDefinitionIndex = 80853u;
#pragma pack(push, 1)
class PEBLCBMLJDI : public ::Il2CppObject {
public:
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x10
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x18
    ::Il2CppObject* JPKEBGGDFPL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD187A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBLCBMLJDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBLCBMLJDI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD187B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBLCBMLJDI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBLCBMLJDI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEBLCBMLJDI) == 0x28, "PEBLCBMLJDI size mismatch");
static_assert(offsetof(PEBLCBMLJDI, PDENFEFCAGN) == 0x10, "PEBLCBMLJDI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PEBLCBMLJDI, EEFMDEHLLFI) == 0x18, "PEBLCBMLJDI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PEBLCBMLJDI, JPKEBGGDFPL) == 0x20, "PEBLCBMLJDI.JPKEBGGDFPL offset mismatch");
UNITYSDK_DIAG_POP
