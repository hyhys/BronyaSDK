#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBHDOHEHAJI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFFFB0)
#define FBHDOHEHAJI_FNCNMCEOALF_OFFSET UNITYSDK_OFFSET(0x20DFFE50)
#define FBHDOHEHAJI_LNHAOGJFKJE_OFFSET UNITYSDK_OFFSET(0x20DFFF20)

namespace offsets {
struct FBHDOHEHAJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45890u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFFFB0u;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF = 0x20DFFE50u;
    static constexpr int kSlot_FNCNMCEOALF = 4;
    static constexpr ::std::uintptr_t kRva_LNHAOGJFKJE = 0x20DFFF20u;
    static constexpr int kSlot_LNHAOGJFKJE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBHDOHEHAJI_TypeDefinitionIndex = 45890u;
#pragma pack(push, 1)
class FBHDOHEHAJI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHDOHEHAJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHDOHEHAJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNCNMCEOALF = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF { static constexpr ::std::uintptr_t rva = 0x20DFFE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF; };
    ::Il2CppObject* FNCNMCEOALF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHDOHEHAJI_FNCNMCEOALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHDOHEHAJI_FNCNMCEOALF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FNCNMCEOALF(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LNHAOGJFKJE = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNHAOGJFKJE { static constexpr ::std::uintptr_t rva = 0x20DFFF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNHAOGJFKJE"; using Fn = Fn_LNHAOGJFKJE; };
    ::Il2CppObject* LNHAOGJFKJE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHDOHEHAJI_LNHAOGJFKJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHDOHEHAJI_LNHAOGJFKJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LNHAOGJFKJE(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBHDOHEHAJI) == 0x10, "FBHDOHEHAJI size mismatch");
UNITYSDK_DIAG_POP
