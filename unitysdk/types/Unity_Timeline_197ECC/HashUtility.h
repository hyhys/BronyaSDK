#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET UNITYSDK_OFFSET(0x21526070)
#define UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_2 UNITYSDK_OFFSET(0x21534100)
#define UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_3 UNITYSDK_OFFSET(0x21534140)
#define UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_4 UNITYSDK_OFFSET(0x21534190)
#define UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_5 UNITYSDK_OFFSET(0x215341F0)
#define UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_6 UNITYSDK_OFFSET(0x21534270)
#define UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_7 UNITYSDK_OFFSET(0x21534300)

namespace UnityEngine::Timeline {
namespace offsets {
struct HashUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40462u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CombineHash = 0x21526070u;
    static constexpr ::std::uintptr_t kRva_CombineHash_2 = 0x21534100u;
    static constexpr ::std::uintptr_t kRva_CombineHash_3 = 0x21534140u;
    static constexpr ::std::uintptr_t kRva_CombineHash_4 = 0x21534190u;
    static constexpr ::std::uintptr_t kRva_CombineHash_5 = 0x215341F0u;
    static constexpr ::std::uintptr_t kRva_CombineHash_6 = 0x21534270u;
    static constexpr ::std::uintptr_t kRva_CombineHash_7 = 0x21534300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashUtility_TypeDefinitionIndex = 40462u;
#pragma pack(push, 1)
class HashUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CombineHash = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHash { static constexpr ::std::uintptr_t rva = 0x21526070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash; };
    static ::System::Int32 CombineHash(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CombineHash_2 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHash_2 { static constexpr ::std::uintptr_t rva = 0x21534100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash_2; };
    static ::System::Int32 CombineHash_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CombineHash_3 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHash_3 { static constexpr ::std::uintptr_t rva = 0x21534140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash_3; };
    static ::System::Int32 CombineHash_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CombineHash_4 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHash_4 { static constexpr ::std::uintptr_t rva = 0x21534190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash_4; };
    static ::System::Int32 CombineHash_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CombineHash_5 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHash_5 { static constexpr ::std::uintptr_t rva = 0x215341F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash_5; };
    static ::System::Int32 CombineHash_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CombineHash_6 = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHash_6 { static constexpr ::std::uintptr_t rva = 0x21534270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash_6; };
    static ::System::Int32 CombineHash_6(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CombineHash_7 = ::System::Int32 (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CombineHash_7 { static constexpr ::std::uintptr_t rva = 0x21534300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHash"; using Fn = Fn_CombineHash_7; };
    static ::System::Int32 CombineHash_7(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_HASHUTILITY_COMBINEHASH_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashUtility) == 0x10, "HashUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
