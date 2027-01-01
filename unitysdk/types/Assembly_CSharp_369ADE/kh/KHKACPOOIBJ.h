#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHKACPOOIBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC392BE0)
#define KHKACPOOIBJ_IKJHHHIHEHN_OFFSET UNITYSDK_OFFSET(0xC392C60)
#define KHKACPOOIBJ_AMBHLNOGHNG_OFFSET UNITYSDK_OFFSET(0xC392EA0)
#define KHKACPOOIBJ_GEPFILDFPFP_OFFSET UNITYSDK_OFFSET(0xC392DE0)
#define KHKACPOOIBJ_DCAJLMEEAEK_OFFSET UNITYSDK_OFFSET(0xC392FC0)
#define KHKACPOOIBJ_DIHNGNAEKNE_OFFSET UNITYSDK_OFFSET(0xC3932F0)

namespace offsets {
struct KHKACPOOIBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87805u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC392BE0u;
    static constexpr ::std::uintptr_t kRva_IKJHHHIHEHN = 0xC392C60u;
    static constexpr int kSlot_IKJHHHIHEHN = 5;
    static constexpr ::std::uintptr_t kRva_AMBHLNOGHNG = 0xC392EA0u;
    static constexpr int kSlot_AMBHLNOGHNG = 4;
    static constexpr ::std::uintptr_t kRva_GEPFILDFPFP = 0xC392DE0u;
    static constexpr ::std::uintptr_t kRva_DCAJLMEEAEK = 0xC392FC0u;
    static constexpr ::std::uintptr_t kRva_DIHNGNAEKNE = 0xC3932F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHKACPOOIBJ_TypeDefinitionIndex = 87805u;
#pragma pack(push, 1)
class KHKACPOOIBJ : public ::Il2CppObject {
public:
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GFJLJCGAJLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC392BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GFJLJCGAJLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKACPOOIBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFJLJCGAJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKACPOOIBJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKJHHHIHEHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKJHHHIHEHN { static constexpr ::std::uintptr_t rva = 0xC392C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IKJHHHIHEHN"; using Fn = Fn_IKJHHHIHEHN; };
    ::System::Void IKJHHHIHEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKACPOOIBJ_IKJHHHIHEHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKACPOOIBJ_IKJHHHIHEHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IKJHHHIHEHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AMBHLNOGHNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMBHLNOGHNG { static constexpr ::std::uintptr_t rva = 0xC392EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AMBHLNOGHNG"; using Fn = Fn_AMBHLNOGHNG; };
    ::System::Void AMBHLNOGHNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKACPOOIBJ_AMBHLNOGHNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKACPOOIBJ_AMBHLNOGHNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AMBHLNOGHNG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GEPFILDFPFP = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GEPFILDFPFP { static constexpr ::std::uintptr_t rva = 0xC392DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEPFILDFPFP"; using Fn = Fn_GEPFILDFPFP; };
    static ::System::UInt32 GEPFILDFPFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKACPOOIBJ_GEPFILDFPFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKACPOOIBJ_GEPFILDFPFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DCAJLMEEAEK = ::Il2CppList<::RPG::Client::QuestData*>* (*)(const ::MethodInfo*);
    struct Hook_DCAJLMEEAEK { static constexpr ::std::uintptr_t rva = 0xC392FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCAJLMEEAEK"; using Fn = Fn_DCAJLMEEAEK; };
    static ::Il2CppList<::RPG::Client::QuestData*>* DCAJLMEEAEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKACPOOIBJ_DCAJLMEEAEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKACPOOIBJ_DCAJLMEEAEK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DIHNGNAEKNE = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_DIHNGNAEKNE { static constexpr ::std::uintptr_t rva = 0xC3932F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHNGNAEKNE"; using Fn = Fn_DIHNGNAEKNE; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* DIHNGNAEKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHKACPOOIBJ_DIHNGNAEKNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHKACPOOIBJ_DIHNGNAEKNE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHKACPOOIBJ) == 0x18, "KHKACPOOIBJ size mismatch");
static_assert(offsetof(KHKACPOOIBJ, JLOAGDPKCOE) == 0x10, "KHKACPOOIBJ.JLOAGDPKCOE offset mismatch");
UNITYSDK_DIAG_POP
