#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCBOJGNGLGO.h"

#define EFJAJBNPIIA_CTOR_OFFSET UNITYSDK_OFFSET(0x162E8100)
#define EFJAJBNPIIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162E8110)
#define EFJAJBNPIIA_JBCBIPJPFOP_OFFSET UNITYSDK_OFFSET(0x162E8160)
#define EFJAJBNPIIA_CACLPALKHND_OFFSET UNITYSDK_OFFSET(0x162E8370)
#define EFJAJBNPIIA_JECJEHEAEAI_OFFSET UNITYSDK_OFFSET(0x162E87F0)
#define EFJAJBNPIIA_FLIFLEOICAO_OFFSET UNITYSDK_OFFSET(0x162E8B40)
#define EFJAJBNPIIA_HIINBAKDDJK_OFFSET UNITYSDK_OFFSET(0x162E8E90)
#define EFJAJBNPIIA_NMLOOJOCOON_OFFSET UNITYSDK_OFFSET(0x162E9070)
#define EFJAJBNPIIA_LGIOECMNIBO_OFFSET UNITYSDK_OFFSET(0x162E91E0)

namespace offsets {
struct EFJAJBNPIIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70626u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJLMIAMPLLE = 0x38u;
    static constexpr ::std::size_t kField_PBNMDACHCHL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E8100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162E8110u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JBCBIPJPFOP = 0x162E8160u;
    static constexpr int kSlot_JBCBIPJPFOP = 6;
    static constexpr ::std::uintptr_t kRva_CACLPALKHND = 0x162E8370u;
    static constexpr ::std::uintptr_t kRva_JECJEHEAEAI = 0x162E87F0u;
    static constexpr ::std::uintptr_t kRva_FLIFLEOICAO = 0x162E8B40u;
    static constexpr ::std::uintptr_t kRva_HIINBAKDDJK = 0x162E8E90u;
    static constexpr ::std::uintptr_t kRva_NMLOOJOCOON = 0x162E9070u;
    static constexpr ::std::uintptr_t kRva_LGIOECMNIBO = 0x162E91E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJAJBNPIIA_TypeDefinitionIndex = 70626u;
#pragma pack(push, 1)
class EFJAJBNPIIA : public ::GCBOJGNGLGO {
public:
    using u_u_c_u_DisplayClass3_0 = ::EFJAJBNPIIA__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass5_0 = ::EFJAJBNPIIA__u_u_c_u_DisplayClass5_0;
    ::RPG::Client::Promises::Promise* GJLMIAMPLLE; // 0x38
    ::System::Boolean PBNMDACHCHL; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChessRogueData*, ::OGHPKFMNNHL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChessRogueData* a1, ::OGHPKFMNNHL* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueData*, ::OGHPKFMNNHL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162E8110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JBCBIPJPFOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBCBIPJPFOP { static constexpr ::std::uintptr_t rva = 0x162E8160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBCBIPJPFOP"; using Fn = Fn_JBCBIPJPFOP; };
    ::System::Void JBCBIPJPFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_JBCBIPJPFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_JBCBIPJPFOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JBCBIPJPFOP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CACLPALKHND = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_CACLPALKHND { static constexpr ::std::uintptr_t rva = 0x162E8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CACLPALKHND"; using Fn = Fn_CACLPALKHND; };
    ::RPG::Client::Promises::Promise* CACLPALKHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_CACLPALKHND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_CACLPALKHND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JECJEHEAEAI = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_JECJEHEAEAI { static constexpr ::std::uintptr_t rva = 0x162E87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECJEHEAEAI"; using Fn = Fn_JECJEHEAEAI; };
    ::RPG::Client::Promises::Promise* JECJEHEAEAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_JECJEHEAEAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_JECJEHEAEAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLIFLEOICAO = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_FLIFLEOICAO { static constexpr ::std::uintptr_t rva = 0x162E8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLIFLEOICAO"; using Fn = Fn_FLIFLEOICAO; };
    ::RPG::Client::Promises::Promise* FLIFLEOICAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_FLIFLEOICAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_FLIFLEOICAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIINBAKDDJK = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_HIINBAKDDJK { static constexpr ::std::uintptr_t rva = 0x162E8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIINBAKDDJK"; using Fn = Fn_HIINBAKDDJK; };
    ::RPG::Client::Promises::Promise* HIINBAKDDJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_HIINBAKDDJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_HIINBAKDDJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMLOOJOCOON = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_NMLOOJOCOON { static constexpr ::std::uintptr_t rva = 0x162E9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLOOJOCOON"; using Fn = Fn_NMLOOJOCOON; };
    ::RPG::Client::Promises::Promise* NMLOOJOCOON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_NMLOOJOCOON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_NMLOOJOCOON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGIOECMNIBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LGIOECMNIBO { static constexpr ::std::uintptr_t rva = 0x162E91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIOECMNIBO"; using Fn = Fn_LGIOECMNIBO; };
    ::System::Void LGIOECMNIBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJAJBNPIIA_LGIOECMNIBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJAJBNPIIA_LGIOECMNIBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJAJBNPIIA) == 0x48, "EFJAJBNPIIA size mismatch");
static_assert(offsetof(EFJAJBNPIIA, GJLMIAMPLLE) == 0x38, "EFJAJBNPIIA.GJLMIAMPLLE offset mismatch");
static_assert(offsetof(EFJAJBNPIIA, PBNMDACHCHL) == 0x40, "EFJAJBNPIIA.PBNMDACHCHL offset mismatch");
UNITYSDK_DIAG_POP
