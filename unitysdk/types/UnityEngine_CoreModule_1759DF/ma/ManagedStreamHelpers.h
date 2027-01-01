#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_MANAGEDSTREAMHELPERS_VALIDATELOADFROMSTREAM_OFFSET UNITYSDK_OFFSET(0x2159EE50)
#define UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMREAD_OFFSET UNITYSDK_OFFSET(0x2159F010)
#define UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMSEEK_OFFSET UNITYSDK_OFFSET(0x2159F130)
#define UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMLENGTH_OFFSET UNITYSDK_OFFSET(0x2159F230)

namespace UnityEngine {
namespace offsets {
struct ManagedStreamHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4331u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ValidateLoadFromStream = 0x2159EE50u;
    static constexpr ::std::uintptr_t kRva_ManagedStreamRead = 0x2159F010u;
    static constexpr ::std::uintptr_t kRva_ManagedStreamSeek = 0x2159F130u;
    static constexpr ::std::uintptr_t kRva_ManagedStreamLength = 0x2159F230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManagedStreamHelpers_TypeDefinitionIndex = 4331u;
#pragma pack(push, 1)
class ManagedStreamHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ValidateLoadFromStream = ::System::Void (*)(::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_ValidateLoadFromStream { static constexpr ::std::uintptr_t rva = 0x2159EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateLoadFromStream"; using Fn = Fn_ValidateLoadFromStream; };
    static ::System::Void ValidateLoadFromStream(::System::IO::Stream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MANAGEDSTREAMHELPERS_VALIDATELOADFROMSTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MANAGEDSTREAMHELPERS_VALIDATELOADFROMSTREAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ManagedStreamRead = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::Stream*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ManagedStreamRead { static constexpr ::std::uintptr_t rva = 0x2159F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManagedStreamRead"; using Fn = Fn_ManagedStreamRead; };
    static ::System::Void ManagedStreamRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::IO::Stream* a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::IO::Stream*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMREAD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ManagedStreamSeek = ::System::Void (*)(::System::Int64, ::System::UInt32, ::System::IO::Stream*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ManagedStreamSeek { static constexpr ::std::uintptr_t rva = 0x2159F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManagedStreamSeek"; using Fn = Fn_ManagedStreamSeek; };
    static ::System::Void ManagedStreamSeek(::System::Int64 a1, ::System::UInt32 a2, ::System::IO::Stream* a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMSEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int64, ::System::UInt32, ::System::IO::Stream*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMSEEK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ManagedStreamLength = ::System::Void (*)(::System::IO::Stream*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ManagedStreamLength { static constexpr ::std::uintptr_t rva = 0x2159F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManagedStreamLength"; using Fn = Fn_ManagedStreamLength; };
    static ::System::Void ManagedStreamLength(::System::IO::Stream* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::Stream*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MANAGEDSTREAMHELPERS_MANAGEDSTREAMLENGTH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManagedStreamHelpers) == 0x10, "ManagedStreamHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
