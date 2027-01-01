#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPKIJFEEOEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F2CF0)

namespace offsets {
struct LPKIJFEEOEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67523u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_OpType = 0x18u;
    static constexpr ::std::size_t kField_Base = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F2CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPKIJFEEOEA_TypeDefinitionIndex = 67523u;
#pragma pack(push, 1)
class LPKIJFEEOEA : public ::Il2CppObject {
public:
    ::System::String* ID; // 0x10
    ::System::String* OpType; // 0x18
    ::PMDPEENJIHC* Base; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKIJFEEOEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKIJFEEOEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPKIJFEEOEA) == 0x28, "LPKIJFEEOEA size mismatch");
static_assert(offsetof(LPKIJFEEOEA, ID) == 0x10, "LPKIJFEEOEA.ID offset mismatch");
static_assert(offsetof(LPKIJFEEOEA, OpType) == 0x18, "LPKIJFEEOEA.OpType offset mismatch");
static_assert(offsetof(LPKIJFEEOEA, Base) == 0x20, "LPKIJFEEOEA.Base offset mismatch");
UNITYSDK_DIAG_POP
