#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAAEKAHOPFH_MCHKOKDJKDD_CTOR_OFFSET UNITYSDK_OFFSET(0x170481D0)

namespace offsets {
struct FAAEKAHOPFH__MCHKOKDJKDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60580u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x10u;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170481D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAAEKAHOPFH__MCHKOKDJKDD_TypeDefinitionIndex = 60580u;
#pragma pack(push, 1)
class FAAEKAHOPFH__MCHKOKDJKDD : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x10
    ::System::Int32 KAPFPAKBGOK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170481D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAEKAHOPFH_MCHKOKDJKDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAEKAHOPFH_MCHKOKDJKDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAAEKAHOPFH__MCHKOKDJKDD) == 0x20, "FAAEKAHOPFH__MCHKOKDJKDD size mismatch");
static_assert(offsetof(FAAEKAHOPFH__MCHKOKDJKDD, BKIFMPHBIAK) == 0x10, "FAAEKAHOPFH__MCHKOKDJKDD.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(FAAEKAHOPFH__MCHKOKDJKDD, KAPFPAKBGOK) == 0x18, "FAAEKAHOPFH__MCHKOKDJKDD.KAPFPAKBGOK offset mismatch");
UNITYSDK_DIAG_POP
