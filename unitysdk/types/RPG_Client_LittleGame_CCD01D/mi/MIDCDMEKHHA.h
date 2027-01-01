#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIDCDMEKHHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93DD60)

namespace offsets {
struct MIDCDMEKHHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPIIOOCFKKG = 0x10u;
    static constexpr ::std::size_t kField_BIIAGCMODGC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93DD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIDCDMEKHHA_TypeDefinitionIndex = 43746u;
#pragma pack(push, 1)
class MIDCDMEKHHA : public ::Il2CppObject {
public:
    ::System::Int32 DPIIOOCFKKG; // 0x10
    ::System::Int32 BIIAGCMODGC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDCDMEKHHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDCDMEKHHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIDCDMEKHHA) == 0x18, "MIDCDMEKHHA size mismatch");
static_assert(offsetof(MIDCDMEKHHA, DPIIOOCFKKG) == 0x10, "MIDCDMEKHHA.DPIIOOCFKKG offset mismatch");
static_assert(offsetof(MIDCDMEKHHA, BIIAGCMODGC) == 0x14, "MIDCDMEKHHA.BIIAGCMODGC offset mismatch");
UNITYSDK_DIAG_POP
