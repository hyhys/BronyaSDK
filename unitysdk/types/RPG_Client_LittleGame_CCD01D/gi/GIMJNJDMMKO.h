#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIMJNJDMMKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE0340)

namespace offsets {
struct GIMJNJDMMKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44612u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPAJOLMODAG = 0x10u;
    static constexpr ::std::size_t kField_JBBMBCMJBJM = 0x18u;
    static constexpr ::std::size_t kField_BPIOANPHFEK = 0x1Cu;
    static constexpr ::std::size_t kField_DGLGPLADDFB = 0x20u;
    static constexpr ::std::size_t kField_MCOGIMDMGNJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE0340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIMJNJDMMKO_TypeDefinitionIndex = 44612u;
#pragma pack(push, 1)
class GIMJNJDMMKO : public ::Il2CppObject {
public:
    ::Il2CppList<::EIMNLOPJDJK*>* JPAJOLMODAG; // 0x10
    ::System::Single JBBMBCMJBJM; // 0x18
    ::System::Single BPIOANPHFEK; // 0x1C
    ::System::Single DGLGPLADDFB; // 0x20
    ::System::Single MCOGIMDMGNJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIMJNJDMMKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIMJNJDMMKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIMJNJDMMKO) == 0x28, "GIMJNJDMMKO size mismatch");
static_assert(offsetof(GIMJNJDMMKO, JPAJOLMODAG) == 0x10, "GIMJNJDMMKO.JPAJOLMODAG offset mismatch");
static_assert(offsetof(GIMJNJDMMKO, JBBMBCMJBJM) == 0x18, "GIMJNJDMMKO.JBBMBCMJBJM offset mismatch");
static_assert(offsetof(GIMJNJDMMKO, BPIOANPHFEK) == 0x1C, "GIMJNJDMMKO.BPIOANPHFEK offset mismatch");
static_assert(offsetof(GIMJNJDMMKO, DGLGPLADDFB) == 0x20, "GIMJNJDMMKO.DGLGPLADDFB offset mismatch");
static_assert(offsetof(GIMJNJDMMKO, MCOGIMDMGNJ) == 0x24, "GIMJNJDMMKO.MCOGIMDMGNJ offset mismatch");
UNITYSDK_DIAG_POP
