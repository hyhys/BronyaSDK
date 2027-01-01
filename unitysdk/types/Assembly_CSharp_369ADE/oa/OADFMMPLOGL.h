#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OADFMMPLOGL_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDD320)
#define OADFMMPLOGL_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCDDD330)

namespace offsets {
struct OADFMMPLOGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84383u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDD320u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xCDDD330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OADFMMPLOGL_TypeDefinitionIndex = 84383u;
#pragma pack(push, 1)
class OADFMMPLOGL : public ::Il2CppObject {
public:
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJFNJCPHFDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJFNJCPHFDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADFMMPLOGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJFNJCPHFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADFMMPLOGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xCDDD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADFMMPLOGL_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADFMMPLOGL_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OADFMMPLOGL) == 0x18, "OADFMMPLOGL size mismatch");
static_assert(offsetof(OADFMMPLOGL, GKPHGLBPCKD) == 0x10, "OADFMMPLOGL.GKPHGLBPCKD offset mismatch");
UNITYSDK_DIAG_POP
