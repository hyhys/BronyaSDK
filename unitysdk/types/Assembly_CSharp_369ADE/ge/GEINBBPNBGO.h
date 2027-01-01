#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEINBBPNBGO_CTOR_OFFSET UNITYSDK_OFFSET(0x17462B90)
#define GEINBBPNBGO_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x174628D0)
#define GEINBBPNBGO_PNOKNPFACNE_OFFSET UNITYSDK_OFFSET(0x17462920)

namespace offsets {
struct GEINBBPNBGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17462B90u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x174628D0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_PNOKNPFACNE = 0x17462920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEINBBPNBGO_TypeDefinitionIndex = 84022u;
#pragma pack(push, 1)
class GEINBBPNBGO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17462B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEINBBPNBGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEINBBPNBGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x174628D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::Il2CppList<::EPADPABCFGH*>* HKKFFCBJOKM(::MBAHJMANGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEINBBPNBGO_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEINBBPNBGO_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::EPADPABCFGH*>* CallVirtual_HKKFFCBJOKM(::MBAHJMANGHN* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::EPADPABCFGH*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PNOKNPFACNE = ::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*);
    struct Hook_PNOKNPFACNE { static constexpr ::std::uintptr_t rva = 0x17462920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNOKNPFACNE"; using Fn = Fn_PNOKNPFACNE; };
    ::Il2CppList<::EPADPABCFGH*>* PNOKNPFACNE(::MBAHJMANGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEINBBPNBGO_PNOKNPFACNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEINBBPNBGO_PNOKNPFACNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEINBBPNBGO) == 0x10, "GEINBBPNBGO size mismatch");
UNITYSDK_DIAG_POP
