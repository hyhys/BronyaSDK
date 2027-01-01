#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D2380)

namespace System::Runtime::Serialization {
namespace offsets {
struct FixupHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1111u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_fixupInfo = 0x10u;
    static constexpr ::std::size_t kField_m_fixupType = 0x18u;
    static constexpr ::std::size_t kField_m_id = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D2380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixupHolder_TypeDefinitionIndex = 1111u;
#pragma pack(push, 1)
class FixupHolder : public ::Il2CppObject {
public:
    ::Il2CppObject* m_fixupInfo; // 0x10
    ::System::Int32 m_fixupType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 m_id; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixupHolder) == 0x28, "FixupHolder size mismatch");
static_assert(offsetof(FixupHolder, m_fixupInfo) == 0x10, "FixupHolder.m_fixupInfo offset mismatch");
static_assert(offsetof(FixupHolder, m_fixupType) == 0x18, "FixupHolder.m_fixupType offset mismatch");
static_assert(offsetof(FixupHolder, m_id) == 0x20, "FixupHolder.m_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
