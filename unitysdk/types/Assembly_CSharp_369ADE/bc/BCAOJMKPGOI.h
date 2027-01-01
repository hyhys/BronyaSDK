#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCAOJMKPGOI_CTOR_OFFSET UNITYSDK_OFFSET(0xBB01D40)
#define BCAOJMKPGOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB02450)
#define BCAOJMKPGOI_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xBB02560)
#define BCAOJMKPGOI_KELLMBGNIJE_OFFSET UNITYSDK_OFFSET(0xBB02760)
#define BCAOJMKPGOI_MMAEFKBHOOH_OFFSET UNITYSDK_OFFSET(0xBB02810)

namespace offsets {
struct BCAOJMKPGOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52184u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECIKLDGMMNJ = 0x10u;
    static constexpr ::std::size_t kField_IDJPMKDPMKJ = 0x18u;
    static constexpr ::std::size_t kField_IKCCLIAIGCL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB01D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB02450u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xBB02560u;
    static constexpr ::std::uintptr_t kRva_KELLMBGNIJE = 0xBB02760u;
    static constexpr ::std::uintptr_t kRva_MMAEFKBHOOH = 0xBB02810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCAOJMKPGOI_TypeDefinitionIndex = 52184u;
#pragma pack(push, 1)
class BCAOJMKPGOI : public ::Il2CppObject {
public:
    ::Il2CppList<::EDFANOKAAPJ*>* ECIKLDGMMNJ; // 0x10
    ::Il2CppArray<::Il2CppObject*>* IDJPMKDPMKJ; // 0x18
    ::System::Boolean IKCCLIAIGCL; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB01D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCAOJMKPGOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCAOJMKPGOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB02450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCAOJMKPGOI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCAOJMKPGOI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xBB02560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCAOJMKPGOI_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCAOJMKPGOI_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KELLMBGNIJE = ::System::Void (*)(void*, ::Code::Manager::ECustomLateUpdateType, ::EDFANOKAAPJ*, const ::MethodInfo*);
    struct Hook_KELLMBGNIJE { static constexpr ::std::uintptr_t rva = 0xBB02760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KELLMBGNIJE"; using Fn = Fn_KELLMBGNIJE; };
    ::System::Void KELLMBGNIJE(::Code::Manager::ECustomLateUpdateType a1, ::EDFANOKAAPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCAOJMKPGOI_KELLMBGNIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Code::Manager::ECustomLateUpdateType, ::EDFANOKAAPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCAOJMKPGOI_KELLMBGNIJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMAEFKBHOOH = ::System::Void (*)(void*, ::Code::Manager::ECustomLateUpdateType, ::EDFANOKAAPJ*, const ::MethodInfo*);
    struct Hook_MMAEFKBHOOH { static constexpr ::std::uintptr_t rva = 0xBB02810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAEFKBHOOH"; using Fn = Fn_MMAEFKBHOOH; };
    ::System::Void MMAEFKBHOOH(::Code::Manager::ECustomLateUpdateType a1, ::EDFANOKAAPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCAOJMKPGOI_MMAEFKBHOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Code::Manager::ECustomLateUpdateType, ::EDFANOKAAPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCAOJMKPGOI_MMAEFKBHOOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCAOJMKPGOI) == 0x28, "BCAOJMKPGOI size mismatch");
static_assert(offsetof(BCAOJMKPGOI, ECIKLDGMMNJ) == 0x10, "BCAOJMKPGOI.ECIKLDGMMNJ offset mismatch");
static_assert(offsetof(BCAOJMKPGOI, IDJPMKDPMKJ) == 0x18, "BCAOJMKPGOI.IDJPMKDPMKJ offset mismatch");
static_assert(offsetof(BCAOJMKPGOI, IKCCLIAIGCL) == 0x20, "BCAOJMKPGOI.IKCCLIAIGCL offset mismatch");
UNITYSDK_DIAG_POP
