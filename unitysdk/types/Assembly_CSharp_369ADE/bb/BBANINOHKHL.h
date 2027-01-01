#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wa/WanFaLianJiStartType.h"

#define BBANINOHKHL_CTOR_OFFSET UNITYSDK_OFFSET(0x17962B70)

namespace offsets {
struct BBANINOHKHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69798u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHIELLKLPCK = 0x10u;
    static constexpr ::std::size_t kField_MMLCJDJLNPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17962B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBANINOHKHL_TypeDefinitionIndex = 69798u;
#pragma pack(push, 1)
class BBANINOHKHL : public ::Il2CppObject {
public:
    ::Il2CppObject* EHIELLKLPCK; // 0x10
    ::RPG::Client::WanFaLianJiStartType MMLCJDJLNPK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17962B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBANINOHKHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBANINOHKHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBANINOHKHL) == 0x20, "BBANINOHKHL size mismatch");
static_assert(offsetof(BBANINOHKHL, EHIELLKLPCK) == 0x10, "BBANINOHKHL.EHIELLKLPCK offset mismatch");
static_assert(offsetof(BBANINOHKHL, MMLCJDJLNPK) == 0x18, "BBANINOHKHL.MMLCJDJLNPK offset mismatch");
UNITYSDK_DIAG_POP
