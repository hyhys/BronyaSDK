#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEOJDGBAEDA_CTOR_OFFSET UNITYSDK_OFFSET(0x17170400)

namespace offsets {
struct FEOJDGBAEDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85304u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17170400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEOJDGBAEDA_TypeDefinitionIndex = 85304u;
#pragma pack(push, 1)
class FEOJDGBAEDA : public ::Il2CppObject {
public:
    ::Il2CppList<::AOFHFKPKKJI*>* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::AOFHFKPKKJI*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17170400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::AOFHFKPKKJI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEOJDGBAEDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOFHFKPKKJI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEOJDGBAEDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEOJDGBAEDA) == 0x18, "FEOJDGBAEDA size mismatch");
static_assert(offsetof(FEOJDGBAEDA, HNEOOKPBCNK) == 0x10, "FEOJDGBAEDA.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
