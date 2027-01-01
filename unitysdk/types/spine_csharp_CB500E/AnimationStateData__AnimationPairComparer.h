#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/AnimationStateData__AnimationPair.h"

#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x20E45F50)
#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E45F60)
#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x20E45EF0)
#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20E45F10)

namespace Spine {
namespace offsets {
struct AnimationStateData__AnimationPairComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41228u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1D730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E45F50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E45F60u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_Equals = 0x20E45EF0u;
    static constexpr int kSlot_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_Equals = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_GetHashCode = 0x20E45F10u;
    static constexpr int kSlot_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationStateData__AnimationPairComparer_TypeDefinitionIndex = 41228u;
#pragma pack(push, 1)
class AnimationStateData__AnimationPairComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Spine::AnimationStateData__AnimationPairComparer** StaticGet_Instance() noexcept {
        return reinterpret_cast<::Spine::AnimationStateData__AnimationPairComparer**>(::Il2CppClass::GetStaticFieldFromIndex(AnimationStateData__AnimationPairComparer_TypeDefinitionIndex, 0x1D730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E45F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E45F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_Equals = ::System::Boolean (*)(void*, ::Spine::AnimationStateData__AnimationPair, ::Spine::AnimationStateData__AnimationPair, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_Equals { static constexpr ::std::uintptr_t rva = 0x20E45EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEqualityComparer<Spine.AnimationStateData.AnimationPair>.Equals"; using Fn = Fn_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_Equals; };
    ::System::Boolean System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_Equals(::Spine::AnimationStateData__AnimationPair a1, ::Spine::AnimationStateData__AnimationPair a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Spine::AnimationStateData__AnimationPair, ::Spine::AnimationStateData__AnimationPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_Equals(::Spine::AnimationStateData__AnimationPair a1, ::Spine::AnimationStateData__AnimationPair a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_GetHashCode = ::System::Int32 (*)(void*, ::Spine::AnimationStateData__AnimationPair, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20E45F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.Generic.IEqualityComparer<Spine.AnimationStateData.AnimationPair>.GetHashCode"; using Fn = Fn_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_GetHashCode; };
    ::System::Int32 System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_GetHashCode(::Spine::AnimationStateData__AnimationPair a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Spine::AnimationStateData__AnimationPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIRCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_Generic_IEqualityComparer_Spine_AnimationStateData_AnimationPair_u_GetHashCode(::Spine::AnimationStateData__AnimationPair a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationStateData__AnimationPairComparer) == 0x10, "AnimationStateData__AnimationPairComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
