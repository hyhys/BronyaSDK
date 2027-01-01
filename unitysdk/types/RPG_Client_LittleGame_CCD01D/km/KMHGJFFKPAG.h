#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMHGJFFKPAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E904EA0)

namespace offsets {
struct KMHGJFFKPAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44591u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAIGDIDJJOA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E904EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMHGJFFKPAG_TypeDefinitionIndex = 44591u;
#pragma pack(push, 1)
class KMHGJFFKPAG : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::PingPongDropItemType>* GAIGDIDJJOA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E904EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHGJFFKPAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHGJFFKPAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMHGJFFKPAG) == 0x18, "KMHGJFFKPAG size mismatch");
static_assert(offsetof(KMHGJFFKPAG, GAIGDIDJJOA) == 0x10, "KMHGJFFKPAG.GAIGDIDJJOA offset mismatch");
UNITYSDK_DIAG_POP
