#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPGMGEOGOHE_CTOR_OFFSET UNITYSDK_OFFSET(0x178AD210)
#define HPGMGEOGOHE_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x178AC940)
#define HPGMGEOGOHE_PNOKNPFACNE_OFFSET UNITYSDK_OFFSET(0x178AC9F0)
#define HPGMGEOGOHE_BEAKDNEPOAA_OFFSET UNITYSDK_OFFSET(0x178ACC60)
#define HPGMGEOGOHE_IJPCANPOACH_OFFSET UNITYSDK_OFFSET(0x178AD060)

namespace offsets {
struct HPGMGEOGOHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84029u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178AD210u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x178AC940u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_PNOKNPFACNE = 0x178AC9F0u;
    static constexpr ::std::uintptr_t kRva_BEAKDNEPOAA = 0x178ACC60u;
    static constexpr ::std::uintptr_t kRva_IJPCANPOACH = 0x178AD060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPGMGEOGOHE_TypeDefinitionIndex = 84029u;
#pragma pack(push, 1)
class HPGMGEOGOHE : public ::Il2CppObject {
public:
    using u_u_c = ::HPGMGEOGOHE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178AD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPGMGEOGOHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPGMGEOGOHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x178AC940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::Il2CppList<::EPADPABCFGH*>* HKKFFCBJOKM(::MBAHJMANGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPGMGEOGOHE_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPGMGEOGOHE_HKKFFCBJOKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::EPADPABCFGH*>* CallVirtual_HKKFFCBJOKM(::MBAHJMANGHN* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::EPADPABCFGH*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PNOKNPFACNE = ::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*);
    struct Hook_PNOKNPFACNE { static constexpr ::std::uintptr_t rva = 0x178AC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNOKNPFACNE"; using Fn = Fn_PNOKNPFACNE; };
    ::Il2CppList<::EPADPABCFGH*>* PNOKNPFACNE(::MBAHJMANGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPGMGEOGOHE_PNOKNPFACNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPGMGEOGOHE_PNOKNPFACNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEAKDNEPOAA = ::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*);
    struct Hook_BEAKDNEPOAA { static constexpr ::std::uintptr_t rva = 0x178ACC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEAKDNEPOAA"; using Fn = Fn_BEAKDNEPOAA; };
    ::Il2CppList<::EPADPABCFGH*>* BEAKDNEPOAA(::MBAHJMANGHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPGMGEOGOHE_BEAKDNEPOAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EPADPABCFGH*>* (*)(void*, ::MBAHJMANGHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPGMGEOGOHE_BEAKDNEPOAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJPCANPOACH = ::System::Void (*)(::Il2CppList<::EPADPABCFGH*>*, const ::MethodInfo*);
    struct Hook_IJPCANPOACH { static constexpr ::std::uintptr_t rva = 0x178AD060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJPCANPOACH"; using Fn = Fn_IJPCANPOACH; };
    static ::System::Void IJPCANPOACH(::Il2CppList<::EPADPABCFGH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPGMGEOGOHE_IJPCANPOACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::EPADPABCFGH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPGMGEOGOHE_IJPCANPOACH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPGMGEOGOHE) == 0x10, "HPGMGEOGOHE size mismatch");
UNITYSDK_DIAG_POP
