#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJANGHIBICJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC10AD90)
#define JJANGHIBICJ_AIAIDLNACAK_OFFSET UNITYSDK_OFFSET(0xC10ADA0)
#define JJANGHIBICJ_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC10ADF0)
#define JJANGHIBICJ_GOHFLGNPGDJ_OFFSET UNITYSDK_OFFSET(0xC10AE50)

namespace offsets {
struct JJANGHIBICJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58260u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMKBPLPPNCI = 0x10u;
    static constexpr ::std::size_t kField_EHMMJBDLMPN = 0x18u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x20u;
    static constexpr ::std::size_t kField_KKBFJOFGHIL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10AD90u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr int kSlot_GOHDHIMMDNG = 4;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr int kSlot_OPCKNBHNBOA = 6;
    static constexpr ::std::uintptr_t kRva_AIAIDLNACAK = 0xC10ADA0u;
    static constexpr int kSlot_AIAIDLNACAK = 14;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC10ADF0u;
    static constexpr int kSlot_DFFCHNLKELO = 15;
    static constexpr ::std::uintptr_t kRva_GOHFLGNPGDJ = 0xC10AE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJANGHIBICJ_TypeDefinitionIndex = 58260u;
#pragma pack(push, 1)
class JJANGHIBICJ : public ::Il2CppObject {
public:
    ::GIPKHEMODAD* FMKBPLPPNCI; // 0x10
    ::CFFPEAALCPH* EHMMJBDLMPN; // 0x18
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x20
    ::CEBMNLPNKFL* KKBFJOFGHIL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::GIPKHEMODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJANGHIBICJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJANGHIBICJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    ::RPG::GameCore::AnimStateLogicType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimStateLogicType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AIAIDLNACAK = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIAIDLNACAK { static constexpr ::std::uintptr_t rva = 0xC10ADA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AIAIDLNACAK"; using Fn = Fn_AIAIDLNACAK; };
    ::System::Void AIAIDLNACAK(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJANGHIBICJ_AIAIDLNACAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJANGHIBICJ_AIAIDLNACAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AIAIDLNACAK(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC10ADF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJANGHIBICJ_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJANGHIBICJ_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GOHFLGNPGDJ = ::System::Void (*)(void*, ::CEBMNLPNKFL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOHFLGNPGDJ { static constexpr ::std::uintptr_t rva = 0xC10AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOHFLGNPGDJ"; using Fn = Fn_GOHFLGNPGDJ; };
    ::System::Void GOHFLGNPGDJ(::CEBMNLPNKFL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJANGHIBICJ_GOHFLGNPGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEBMNLPNKFL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJANGHIBICJ_GOHFLGNPGDJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJANGHIBICJ) == 0x30, "JJANGHIBICJ size mismatch");
static_assert(offsetof(JJANGHIBICJ, FMKBPLPPNCI) == 0x10, "JJANGHIBICJ.FMKBPLPPNCI offset mismatch");
static_assert(offsetof(JJANGHIBICJ, EHMMJBDLMPN) == 0x18, "JJANGHIBICJ.EHMMJBDLMPN offset mismatch");
static_assert(offsetof(JJANGHIBICJ, ICHEDAEHEBG) == 0x20, "JJANGHIBICJ.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(JJANGHIBICJ, KKBFJOFGHIL) == 0x28, "JJANGHIBICJ.KKBFJOFGHIL offset mismatch");
UNITYSDK_DIAG_POP
