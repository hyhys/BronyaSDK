#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomDataPos.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDRIStateOperation.h"

#define FDRIMATSTATEOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x17124950)
#define FDRIMATSTATEOPERATION_IJCPIKBPLOP_OFFSET UNITYSDK_OFFSET(0x171248D0)

namespace offsets {
struct FDRIMatStateOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48987u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customDataPos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17124950u;
    static constexpr ::std::uintptr_t kRva_IJCPIKBPLOP = 0x171248D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDRIMatStateOperation_TypeDefinitionIndex = 48987u;
#pragma pack(push, 1)
class FDRIMatStateOperation : public ::FDRIStateOperation {
public:
    ::CustomDataPos customDataPos; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17124950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDRIMATSTATEOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDRIMATSTATEOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJCPIKBPLOP = ::System::Void (*)(::UnityEngine::Vector4*, ::CustomDataPos, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJCPIKBPLOP { static constexpr ::std::uintptr_t rva = 0x171248D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCPIKBPLOP"; using Fn = Fn_IJCPIKBPLOP; };
    static ::System::Void IJCPIKBPLOP(::UnityEngine::Vector4* a1, ::CustomDataPos a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDRIMATSTATEOPERATION_IJCPIKBPLOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector4*, ::CustomDataPos, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDRIMATSTATEOPERATION_IJCPIKBPLOP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDRIMatStateOperation) == 0x20, "FDRIMatStateOperation size mismatch");
static_assert(offsetof(FDRIMatStateOperation, customDataPos) == 0x18, "FDRIMatStateOperation.customDataPos offset mismatch");
UNITYSDK_DIAG_POP
