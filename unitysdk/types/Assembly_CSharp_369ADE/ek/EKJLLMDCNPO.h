#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EKJLLMDCNPO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F14D30)
#define EKJLLMDCNPO_ODGBJHIDJKD_OFFSET UNITYSDK_OFFSET(0x16F145B0)
#define EKJLLMDCNPO_BJEIGEOOFOA_OFFSET UNITYSDK_OFFSET(0x16F146F0)
#define EKJLLMDCNPO_GIBGHDHCHHG_OFFSET UNITYSDK_OFFSET(0x16F14AA0)
#define EKJLLMDCNPO_DIINAFAMNON_OFFSET UNITYSDK_OFFSET(0x16F14B50)

namespace offsets {
struct EKJLLMDCNPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71423u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHENFLMFDBK = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F14D30u;
    static constexpr ::std::uintptr_t kRva_ODGBJHIDJKD = 0x16F145B0u;
    static constexpr int kSlot_ODGBJHIDJKD = 4;
    static constexpr ::std::uintptr_t kRva_BJEIGEOOFOA = 0x16F146F0u;
    static constexpr int kSlot_BJEIGEOOFOA = 5;
    static constexpr ::std::uintptr_t kRva_GIBGHDHCHHG = 0x16F14AA0u;
    static constexpr int kSlot_GIBGHDHCHHG = 6;
    static constexpr ::std::uintptr_t kRva_DIINAFAMNON = 0x16F14B50u;
    static constexpr int kSlot_DIINAFAMNON = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKJLLMDCNPO_TypeDefinitionIndex = 71423u;
#pragma pack(push, 1)
class EKJLLMDCNPO : public ::Il2CppObject {
public:
    using u_u_c = ::EKJLLMDCNPO__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::OIHNAJFFFKB*>* MHENFLMFDBK; // 0x10
    ::DPKCGMGFJAD* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F14D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJLLMDCNPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJLLMDCNPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODGBJHIDJKD = ::OIHNAJFFFKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ODGBJHIDJKD { static constexpr ::std::uintptr_t rva = 0x16F145B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODGBJHIDJKD"; using Fn = Fn_ODGBJHIDJKD; };
    ::OIHNAJFFFKB* ODGBJHIDJKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJLLMDCNPO_ODGBJHIDJKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIHNAJFFFKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJLLMDCNPO_ODGBJHIDJKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OIHNAJFFFKB* CallVirtual_ODGBJHIDJKD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::OIHNAJFFFKB*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BJEIGEOOFOA = ::System::UInt32 (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_BJEIGEOOFOA { static constexpr ::std::uintptr_t rva = 0x16F146F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJEIGEOOFOA"; using Fn = Fn_BJEIGEOOFOA; };
    ::System::UInt32 BJEIGEOOFOA(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJLLMDCNPO_BJEIGEOOFOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJLLMDCNPO_BJEIGEOOFOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_BJEIGEOOFOA(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GIBGHDHCHHG = ::RPG::Client::TextID (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_GIBGHDHCHHG { static constexpr ::std::uintptr_t rva = 0x16F14AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GIBGHDHCHHG"; using Fn = Fn_GIBGHDHCHHG; };
    ::RPG::Client::TextID GIBGHDHCHHG(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJLLMDCNPO_GIBGHDHCHHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJLLMDCNPO_GIBGHDHCHHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GIBGHDHCHHG(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DIINAFAMNON = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_DIINAFAMNON { static constexpr ::std::uintptr_t rva = 0x16F14B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DIINAFAMNON"; using Fn = Fn_DIINAFAMNON; };
    ::Il2CppList<::System::UInt32>* DIINAFAMNON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJLLMDCNPO_DIINAFAMNON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJLLMDCNPO_DIINAFAMNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_DIINAFAMNON() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKJLLMDCNPO) == 0x20, "EKJLLMDCNPO size mismatch");
static_assert(offsetof(EKJLLMDCNPO, MHENFLMFDBK) == 0x10, "EKJLLMDCNPO.MHENFLMFDBK offset mismatch");
static_assert(offsetof(EKJLLMDCNPO, CEFLLELKFOP) == 0x18, "EKJLLMDCNPO.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
