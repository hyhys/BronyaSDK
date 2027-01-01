#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAICOGNPGMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE9610)
#define OAICOGNPGMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDE9620)
#define OAICOGNPGMM_AMFMJPCBIPD_OFFSET UNITYSDK_OFFSET(0xCDE9670)
#define OAICOGNPGMM_IIIABCNONNO_OFFSET UNITYSDK_OFFSET(0xCDE96C0)
#define OAICOGNPGMM_IBPDLHEHEDE_OFFSET UNITYSDK_OFFSET(0xCDE9700)
#define OAICOGNPGMM_FGDKGBKFELH_OFFSET UNITYSDK_OFFSET(0xCDE9950)

namespace offsets {
struct OAICOGNPGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58252u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMPIKGJOJNG = 0x10u;
    static constexpr ::std::size_t kField_IJOKFJBGOIL = 0x18u;
    static constexpr ::std::size_t kField_FLNOOGKPONH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE9610u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDE9620u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_AMFMJPCBIPD = 0xCDE9670u;
    static constexpr ::std::uintptr_t kRva_IIIABCNONNO = 0xCDE96C0u;
    static constexpr int kSlot_IIIABCNONNO = 5;
    static constexpr ::std::uintptr_t kRva_IBPDLHEHEDE = 0xCDE9700u;
    static constexpr int kSlot_IBPDLHEHEDE = 4;
    static constexpr ::std::uintptr_t kRva_FGDKGBKFELH = 0xCDE9950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAICOGNPGMM_TypeDefinitionIndex = 58252u;
#pragma pack(push, 1)
class OAICOGNPGMM : public ::Il2CppObject {
public:
    ::System::String* JMPIKGJOJNG; // 0x10
    ::JHMBGNKOIJH* IJOKFJBGOIL; // 0x18
    ::System::Boolean FLNOOGKPONH; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAICOGNPGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAICOGNPGMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDE9620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAICOGNPGMM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAICOGNPGMM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AMFMJPCBIPD = ::System::Void (*)(void*, ::JHMBGNKOIJH*, const ::MethodInfo*);
    struct Hook_AMFMJPCBIPD { static constexpr ::std::uintptr_t rva = 0xCDE9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFMJPCBIPD"; using Fn = Fn_AMFMJPCBIPD; };
    ::System::Void AMFMJPCBIPD(::JHMBGNKOIJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAICOGNPGMM_AMFMJPCBIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHMBGNKOIJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAICOGNPGMM_AMFMJPCBIPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIIABCNONNO = ::JHMBGNKOIJH* (*)(void*, const ::MethodInfo*);
    struct Hook_IIIABCNONNO { static constexpr ::std::uintptr_t rva = 0xCDE96C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IIIABCNONNO"; using Fn = Fn_IIIABCNONNO; };
    ::JHMBGNKOIJH* IIIABCNONNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAICOGNPGMM_IIIABCNONNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHMBGNKOIJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAICOGNPGMM_IIIABCNONNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JHMBGNKOIJH* CallVirtual_IIIABCNONNO() {
        return ::unitysdk::invoke_virtual<::JHMBGNKOIJH*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IBPDLHEHEDE = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*);
    struct Hook_IBPDLHEHEDE { static constexpr ::std::uintptr_t rva = 0xCDE9700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IBPDLHEHEDE"; using Fn = Fn_IBPDLHEHEDE; };
    ::System::Void IBPDLHEHEDE(::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>* a1, ::RPG::GameCore::GameEntity* a2, ::CFFPEAALCPH* a3, ::GIPKHEMODAD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAICOGNPGMM_IBPDLHEHEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAICOGNPGMM_IBPDLHEHEDE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_IBPDLHEHEDE(::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>* a1, ::RPG::GameCore::GameEntity* a2, ::CFFPEAALCPH* a3, ::GIPKHEMODAD* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_FGDKGBKFELH = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>*, ::ELGOAIPHFIH*, const ::MethodInfo*);
    struct Hook_FGDKGBKFELH { static constexpr ::std::uintptr_t rva = 0xCDE9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDKGBKFELH"; using Fn = Fn_FGDKGBKFELH; };
    ::System::Void FGDKGBKFELH(::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>* a1, ::ELGOAIPHFIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAICOGNPGMM_FGDKGBKFELH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>*, ::ELGOAIPHFIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAICOGNPGMM_FGDKGBKFELH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAICOGNPGMM) == 0x28, "OAICOGNPGMM size mismatch");
static_assert(offsetof(OAICOGNPGMM, JMPIKGJOJNG) == 0x10, "OAICOGNPGMM.JMPIKGJOJNG offset mismatch");
static_assert(offsetof(OAICOGNPGMM, IJOKFJBGOIL) == 0x18, "OAICOGNPGMM.IJOKFJBGOIL offset mismatch");
static_assert(offsetof(OAICOGNPGMM, FLNOOGKPONH) == 0x20, "OAICOGNPGMM.FLNOOGKPONH offset mismatch");
UNITYSDK_DIAG_POP
