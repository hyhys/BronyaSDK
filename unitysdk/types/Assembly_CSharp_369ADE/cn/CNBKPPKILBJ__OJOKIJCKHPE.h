#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoSpineStoryController__Dialog.h"

#define CNBKPPKILBJ_OJOKIJCKHPE_CTOR_OFFSET UNITYSDK_OFFSET(0xEFEAAA0)

namespace offsets {
struct CNBKPPKILBJ__OJOKIJCKHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62723u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGCBNAAKFG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFEAAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNBKPPKILBJ__OJOKIJCKHPE_TypeDefinitionIndex = 62723u;
#pragma pack(push, 1)
class CNBKPPKILBJ__OJOKIJCKHPE : public ::Il2CppObject {
public:
    ::RPG::Client::MonoSpineStoryController__Dialog BEGCBNAAKFG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFEAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNBKPPKILBJ_OJOKIJCKHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNBKPPKILBJ_OJOKIJCKHPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNBKPPKILBJ__OJOKIJCKHPE) == 0x28, "CNBKPPKILBJ__OJOKIJCKHPE size mismatch");
static_assert(offsetof(CNBKPPKILBJ__OJOKIJCKHPE, BEGCBNAAKFG) == 0x10, "CNBKPPKILBJ__OJOKIJCKHPE.BEGCBNAAKFG offset mismatch");
UNITYSDK_DIAG_POP
