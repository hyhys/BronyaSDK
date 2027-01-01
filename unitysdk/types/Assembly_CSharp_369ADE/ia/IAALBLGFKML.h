#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define IAALBLGFKML_IEENNDPHCCN_OFFSET UNITYSDK_OFFSET(0x178DC7A0)
#define IAALBLGFKML_PMLHGEHJPDE_OFFSET UNITYSDK_OFFSET(0x178DC850)
#define IAALBLGFKML_ECEIADOLGFH_OFFSET UNITYSDK_OFFSET(0x178DC910)
#define IAALBLGFKML_KNJCIPLLGDC_OFFSET UNITYSDK_OFFSET(0x178DC9E0)
#define IAALBLGFKML_AJMPKOBJNDJ_OFFSET UNITYSDK_OFFSET(0x178DCA60)
#define IAALBLGFKML_BNMKAMMOFGH_OFFSET UNITYSDK_OFFSET(0x178DCAE0)

namespace offsets {
struct IAALBLGFKML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86375u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IEENNDPHCCN = 0x178DC7A0u;
    static constexpr ::std::uintptr_t kRva_PMLHGEHJPDE = 0x178DC850u;
    static constexpr ::std::uintptr_t kRva_ECEIADOLGFH = 0x178DC910u;
    static constexpr ::std::uintptr_t kRva_KNJCIPLLGDC = 0x178DC9E0u;
    static constexpr ::std::uintptr_t kRva_AJMPKOBJNDJ = 0x178DCA60u;
    static constexpr ::std::uintptr_t kRva_BNMKAMMOFGH = 0x178DCAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAALBLGFKML_TypeDefinitionIndex = 86375u;
#pragma pack(push, 1)
class IAALBLGFKML : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IEENNDPHCCN = ::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_IEENNDPHCCN { static constexpr ::std::uintptr_t rva = 0x178DC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEENNDPHCCN"; using Fn = Fn_IEENNDPHCCN; };
    static ::System::Boolean IEENNDPHCCN(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAALBLGFKML_IEENNDPHCCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAALBLGFKML_IEENNDPHCCN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PMLHGEHJPDE = ::System::Int32 (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_PMLHGEHJPDE { static constexpr ::std::uintptr_t rva = 0x178DC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMLHGEHJPDE"; using Fn = Fn_PMLHGEHJPDE; };
    static ::System::Int32 PMLHGEHJPDE(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAALBLGFKML_PMLHGEHJPDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAALBLGFKML_PMLHGEHJPDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ECEIADOLGFH = ::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ECEIADOLGFH { static constexpr ::std::uintptr_t rva = 0x178DC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEIADOLGFH"; using Fn = Fn_ECEIADOLGFH; };
    static ::System::Boolean ECEIADOLGFH(::UnityEngine::Animation* a1, ::System::String* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAALBLGFKML_ECEIADOLGFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAALBLGFKML_ECEIADOLGFH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KNJCIPLLGDC = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_KNJCIPLLGDC { static constexpr ::std::uintptr_t rva = 0x178DC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJCIPLLGDC"; using Fn = Fn_KNJCIPLLGDC; };
    static ::System::Void KNJCIPLLGDC(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAALBLGFKML_KNJCIPLLGDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAALBLGFKML_KNJCIPLLGDC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AJMPKOBJNDJ = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_AJMPKOBJNDJ { static constexpr ::std::uintptr_t rva = 0x178DCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMPKOBJNDJ"; using Fn = Fn_AJMPKOBJNDJ; };
    static ::System::Void AJMPKOBJNDJ(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAALBLGFKML_AJMPKOBJNDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAALBLGFKML_AJMPKOBJNDJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BNMKAMMOFGH = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Single, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BNMKAMMOFGH { static constexpr ::std::uintptr_t rva = 0x178DCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMKAMMOFGH"; using Fn = Fn_BNMKAMMOFGH; };
    static ::Cysharp::Threading::Tasks::UniTask BNMKAMMOFGH(::System::Single a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAALBLGFKML_BNMKAMMOFGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Single, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAALBLGFKML_BNMKAMMOFGH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAALBLGFKML) == 0x10, "IAALBLGFKML size mismatch");
UNITYSDK_DIAG_POP
