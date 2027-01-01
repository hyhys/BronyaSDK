#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define OKMFNNDDCGA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE3B50)
#define OKMFNNDDCGA_GET_ANIMATORMOVECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0xCFE3240)
#define OKMFNNDDCGA_GET_ENABLEANIMATORMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCFE3250)
#define OKMFNNDDCGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFE3260)
#define OKMFNNDDCGA_TICK_OFFSET UNITYSDK_OFFSET(0xCFE32B0)
#define OKMFNNDDCGA_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xCFE35A0)
#define OKMFNNDDCGA_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xCFE3610)
#define OKMFNNDDCGA_AGLJAHOBLIO_OFFSET UNITYSDK_OFFSET(0xCFE3650)
#define OKMFNNDDCGA_EOGOIGBMFFB_OFFSET UNITYSDK_OFFSET(0xCFE3310)
#define OKMFNNDDCGA_FBHJPDAEDGI_OFFSET UNITYSDK_OFFSET(0xCFE3B40)

namespace offsets {
struct OKMFNNDDCGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59361u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INMNMAPFKFJ = 0x18u;
    static constexpr ::std::size_t kField_NAHOHKAHBPK = 0x20u;
    static constexpr ::std::size_t kField_m_AnimatorMoveCallbackOrder_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnableAnimatorMoveCallback_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE3B50u;
    static constexpr ::std::uintptr_t kRva_get_AnimatorMoveCallbackOrder = 0xCFE3240u;
    static constexpr ::std::uintptr_t kRva_get_EnableAnimatorMoveCallback = 0xCFE3250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFE3260u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCFE32B0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xCFE35A0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xCFE3610u;
    static constexpr ::std::uintptr_t kRva_AGLJAHOBLIO = 0xCFE3650u;
    static constexpr ::std::uintptr_t kRva_EOGOIGBMFFB = 0xCFE3310u;
    static constexpr ::std::uintptr_t kRva_FBHJPDAEDGI = 0xCFE3B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKMFNNDDCGA_TypeDefinitionIndex = 59361u;
#pragma pack(push, 1)
class OKMFNNDDCGA : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppDictionary<::System::Int32, ::NEOCEOCDEAF*>* INMNMAPFKFJ; // 0x18
    ::RPG::Client::MockAnimator* NAHOHKAHBPK; // 0x20
    ::System::Int32 m_AnimatorMoveCallbackOrder_k_u_BackingField; // 0x28
    ::System::Boolean m_EnableAnimatorMoveCallback_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnimatorMoveCallbackOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimatorMoveCallbackOrder { static constexpr ::std::uintptr_t rva = 0xCFE3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimatorMoveCallbackOrder"; using Fn = Fn_get_AnimatorMoveCallbackOrder; };
    ::System::Int32 get_AnimatorMoveCallbackOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_GET_ANIMATORMOVECALLBACKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_GET_ANIMATORMOVECALLBACKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableAnimatorMoveCallback = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableAnimatorMoveCallback { static constexpr ::std::uintptr_t rva = 0xCFE3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableAnimatorMoveCallback"; using Fn = Fn_get_EnableAnimatorMoveCallback; };
    ::System::Boolean get_EnableAnimatorMoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_GET_ENABLEANIMATORMOVECALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_GET_ENABLEANIMATORMOVECALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFE3260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCFE32B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xCFE35A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xCFE3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGLJAHOBLIO = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AGLJAHOBLIO { static constexpr ::std::uintptr_t rva = 0xCFE3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLJAHOBLIO"; using Fn = Fn_AGLJAHOBLIO; };
    ::System::Void AGLJAHOBLIO(::System::String* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_AGLJAHOBLIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_AGLJAHOBLIO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EOGOIGBMFFB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EOGOIGBMFFB { static constexpr ::std::uintptr_t rva = 0xCFE3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOGOIGBMFFB"; using Fn = Fn_EOGOIGBMFFB; };
    ::System::Void EOGOIGBMFFB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_EOGOIGBMFFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_EOGOIGBMFFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBHJPDAEDGI = ::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*);
    struct Hook_FBHJPDAEDGI { static constexpr ::std::uintptr_t rva = 0xCFE3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBHJPDAEDGI"; using Fn = Fn_FBHJPDAEDGI; };
    ::RPG::Client::MockAnimator* FBHJPDAEDGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMFNNDDCGA_FBHJPDAEDGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMFNNDDCGA_FBHJPDAEDGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKMFNNDDCGA) == 0x30, "OKMFNNDDCGA size mismatch");
static_assert(offsetof(OKMFNNDDCGA, INMNMAPFKFJ) == 0x18, "OKMFNNDDCGA.INMNMAPFKFJ offset mismatch");
static_assert(offsetof(OKMFNNDDCGA, NAHOHKAHBPK) == 0x20, "OKMFNNDDCGA.NAHOHKAHBPK offset mismatch");
static_assert(offsetof(OKMFNNDDCGA, m_AnimatorMoveCallbackOrder_k_u_BackingField) == 0x28, "OKMFNNDDCGA.m_AnimatorMoveCallbackOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(OKMFNNDDCGA, m_EnableAnimatorMoveCallback_k_u_BackingField) == 0x2C, "OKMFNNDDCGA.m_EnableAnimatorMoveCallback_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
