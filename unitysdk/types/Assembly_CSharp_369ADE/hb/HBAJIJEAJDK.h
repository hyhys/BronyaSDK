#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBAJIJEAJDK_CTOR_OFFSET UNITYSDK_OFFSET(0x176462D0)
#define HBAJIJEAJDK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17645F10)
#define HBAJIJEAJDK_BIDDPPEHBEC_OFFSET UNITYSDK_OFFSET(0x17645F80)
#define HBAJIJEAJDK_IAJFFMLPBKH_OFFSET UNITYSDK_OFFSET(0x17646060)
#define HBAJIJEAJDK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x176460F0)
#define HBAJIJEAJDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17646240)

namespace offsets {
struct HBAJIJEAJDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73845u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNEAHOFEENF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176462D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17645F10u;
    static constexpr ::std::uintptr_t kRva_BIDDPPEHBEC = 0x17645F80u;
    static constexpr ::std::uintptr_t kRva_IAJFFMLPBKH = 0x17646060u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x176460F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17646240u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBAJIJEAJDK_TypeDefinitionIndex = 73845u;
#pragma pack(push, 1)
class HBAJIJEAJDK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MaterialBlockEffectBase*>* JNEAHOFEENF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176462D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAJIJEAJDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAJIJEAJDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17645F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAJIJEAJDK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAJIJEAJDK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIDDPPEHBEC = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectBase*, const ::MethodInfo*);
    struct Hook_BIDDPPEHBEC { static constexpr ::std::uintptr_t rva = 0x17645F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDDPPEHBEC"; using Fn = Fn_BIDDPPEHBEC; };
    ::System::Void BIDDPPEHBEC(::RPG::Client::MaterialBlockEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAJIJEAJDK_BIDDPPEHBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAJIJEAJDK_BIDDPPEHBEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAJFFMLPBKH = ::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectBase*, const ::MethodInfo*);
    struct Hook_IAJFFMLPBKH { static constexpr ::std::uintptr_t rva = 0x17646060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJFFMLPBKH"; using Fn = Fn_IAJFFMLPBKH; };
    ::System::Void IAJFFMLPBKH(::RPG::Client::MaterialBlockEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAJIJEAJDK_IAJFFMLPBKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MaterialBlockEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAJIJEAJDK_IAJFFMLPBKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x176460F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAJIJEAJDK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAJIJEAJDK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17646240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAJIJEAJDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAJIJEAJDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBAJIJEAJDK) == 0x18, "HBAJIJEAJDK size mismatch");
static_assert(offsetof(HBAJIJEAJDK, JNEAHOFEENF) == 0x10, "HBAJIJEAJDK.JNEAHOFEENF offset mismatch");
UNITYSDK_DIAG_POP
