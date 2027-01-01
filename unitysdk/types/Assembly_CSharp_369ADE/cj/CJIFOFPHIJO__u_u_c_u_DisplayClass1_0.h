#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE587580)

namespace offsets {
struct CJIFOFPHIJO__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78526u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pets = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE587580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJIFOFPHIJO__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 78526u;
#pragma pack(push, 1)
class CJIFOFPHIJO__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BlindBox::Pool::BlindBoxOpenResultPet*>* pets; // 0x10
    ::CJIFOFPHIJO* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE587580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_0) == 0x20, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_0, pets) == 0x10, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_0.pets offset mismatch");
static_assert(offsetof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
