#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CANPMKJJJNK_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0xD546160)
#define CANPMKJJJNK_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xD546930)
#define CANPMKJJJNK_CHMGFKCEPPF_OFFSET UNITYSDK_OFFSET(0xD546480)
#define CANPMKJJJNK_CKOPMNNNLOE_OFFSET UNITYSDK_OFFSET(0xD546700)

namespace offsets {
struct CANPMKJJJNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71616u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0xD546160u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xD546930u;
    static constexpr ::std::uintptr_t kRva_CHMGFKCEPPF = 0xD546480u;
    static constexpr ::std::uintptr_t kRva_CKOPMNNNLOE = 0xD546700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CANPMKJJJNK_TypeDefinitionIndex = 71616u;
#pragma pack(push, 1)
class CANPMKJJJNK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EHFLDBMLBPM = ::System::Void (*)(::PFDHDMPMEGE*, ::BJPKCHPDJBO*, ::BBIOBFKEKCF*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0xD546160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    static ::System::Void EHFLDBMLBPM(::PFDHDMPMEGE* a1, ::BJPKCHPDJBO* a2, ::BBIOBFKEKCF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANPMKJJJNK_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PFDHDMPMEGE*, ::BJPKCHPDJBO*, ::BBIOBFKEKCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANPMKJJJNK_EHFLDBMLBPM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(::PFDHDMPMEGE*, ::BJPKCHPDJBO*, ::BBIOBFKEKCF*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xD546930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    static ::System::Void KHNCMBEFIKI(::PFDHDMPMEGE* a1, ::BJPKCHPDJBO* a2, ::BBIOBFKEKCF* a3, ::Il2CppList<::UnityEngine::Transform*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANPMKJJJNK_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PFDHDMPMEGE*, ::BJPKCHPDJBO*, ::BBIOBFKEKCF*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANPMKJJJNK_KHNCMBEFIKI_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CHMGFKCEPPF = ::System::Void (*)(::PFDHDMPMEGE*, ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>*, const ::MethodInfo*);
    struct Hook_CHMGFKCEPPF { static constexpr ::std::uintptr_t rva = 0xD546480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHMGFKCEPPF"; using Fn = Fn_CHMGFKCEPPF; };
    static ::System::Void CHMGFKCEPPF(::PFDHDMPMEGE* a1, ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANPMKJJJNK_CHMGFKCEPPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PFDHDMPMEGE*, ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANPMKJJJNK_CHMGFKCEPPF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKOPMNNNLOE = ::System::Void (*)(::PFDHDMPMEGE*, ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>*, const ::MethodInfo*);
    struct Hook_CKOPMNNNLOE { static constexpr ::std::uintptr_t rva = 0xD546700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOPMNNNLOE"; using Fn = Fn_CKOPMNNNLOE; };
    static ::System::Void CKOPMNNNLOE(::PFDHDMPMEGE* a1, ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CANPMKJJJNK_CKOPMNNNLOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PFDHDMPMEGE*, ::Il2CppArray<::RootMotion::IKJob::IKTransformRef>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CANPMKJJJNK_CKOPMNNNLOE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CANPMKJJJNK) == 0x10, "CANPMKJJJNK size mismatch");
UNITYSDK_DIAG_POP
