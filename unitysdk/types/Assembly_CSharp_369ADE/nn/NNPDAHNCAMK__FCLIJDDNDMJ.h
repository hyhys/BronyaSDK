#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNPDAHNCAMK_FCLIJDDNDMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD86DB0)

namespace offsets {
struct NNPDAHNCAMK__FCLIJDDNDMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61830u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDMNBHNAEED = 0x10u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD86DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNPDAHNCAMK__FCLIJDDNDMJ_TypeDefinitionIndex = 61830u;
#pragma pack(push, 1)
class NNPDAHNCAMK__FCLIJDDNDMJ : public ::Il2CppObject {
public:
    ::Il2CppObject* FDMNBHNAEED; // 0x10
    ::Il2CppObject* IMDLGFPMPEK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD86DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPDAHNCAMK_FCLIJDDNDMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPDAHNCAMK_FCLIJDDNDMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNPDAHNCAMK__FCLIJDDNDMJ) == 0x20, "NNPDAHNCAMK__FCLIJDDNDMJ size mismatch");
static_assert(offsetof(NNPDAHNCAMK__FCLIJDDNDMJ, FDMNBHNAEED) == 0x10, "NNPDAHNCAMK__FCLIJDDNDMJ.FDMNBHNAEED offset mismatch");
static_assert(offsetof(NNPDAHNCAMK__FCLIJDDNDMJ, IMDLGFPMPEK) == 0x18, "NNPDAHNCAMK__FCLIJDDNDMJ.IMDLGFPMPEK offset mismatch");
UNITYSDK_DIAG_POP
