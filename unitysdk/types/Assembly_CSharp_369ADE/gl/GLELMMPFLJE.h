#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLELMMPFLJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1754F380)

namespace offsets {
struct GLELMMPFLJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83166u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKHMDAAIGOF = 0x10u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x18u;
    static constexpr ::std::size_t kField_HMBJNEIEIJK = 0x1Cu;
    static constexpr ::std::size_t kField_PJGLBPCJFEK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLELMMPFLJE_TypeDefinitionIndex = 83166u;
#pragma pack(push, 1)
class GLELMMPFLJE : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Single>* IKHMDAAIGOF; // 0x10
    ::System::Single PMHMEGEJDGP; // 0x18
    ::System::Single HMBJNEIEIJK; // 0x1C
    ::System::Single PJGLBPCJFEK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLELMMPFLJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLELMMPFLJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLELMMPFLJE) == 0x28, "GLELMMPFLJE size mismatch");
static_assert(offsetof(GLELMMPFLJE, IKHMDAAIGOF) == 0x10, "GLELMMPFLJE.IKHMDAAIGOF offset mismatch");
static_assert(offsetof(GLELMMPFLJE, PMHMEGEJDGP) == 0x18, "GLELMMPFLJE.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(GLELMMPFLJE, HMBJNEIEIJK) == 0x1C, "GLELMMPFLJE.HMBJNEIEIJK offset mismatch");
static_assert(offsetof(GLELMMPFLJE, PJGLBPCJFEK) == 0x20, "GLELMMPFLJE.PJGLBPCJFEK offset mismatch");
UNITYSDK_DIAG_POP
