#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define MJNFBKKEIJL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B8240)
#define MJNFBKKEIJL_UPDATE_OFFSET UNITYSDK_OFFSET(0xC9B8250)
#define MJNFBKKEIJL_BIADEKOAHLF_OFFSET UNITYSDK_OFFSET(0xC9B82A0)
#define MJNFBKKEIJL_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xC9B8340)

namespace offsets {
struct MJNFBKKEIJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67853u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B8240u;
    static constexpr ::std::uintptr_t kRva_Update = 0xC9B8250u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_BIADEKOAHLF = 0xC9B82A0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xC9B8340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJNFBKKEIJL_TypeDefinitionIndex = 67853u;
#pragma pack(push, 1)
class MJNFBKKEIJL : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNFBKKEIJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNFBKKEIJL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xC9B8250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNFBKKEIJL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNFBKKEIJL_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BIADEKOAHLF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIADEKOAHLF { static constexpr ::std::uintptr_t rva = 0xC9B82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIADEKOAHLF"; using Fn = Fn_BIADEKOAHLF; };
    ::System::UInt32 BIADEKOAHLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNFBKKEIJL_BIADEKOAHLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNFBKKEIJL_BIADEKOAHLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xC9B8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNFBKKEIJL_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNFBKKEIJL_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJNFBKKEIJL) == 0x28, "MJNFBKKEIJL size mismatch");
UNITYSDK_DIAG_POP
