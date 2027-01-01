#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDIMLIFCFGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179C8BC0)
#define IDIMLIFCFGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179C8A60)
#define IDIMLIFCFGJ_CKCHJDLLNMH_OFFSET UNITYSDK_OFFSET(0x179C8AA0)
#define IDIMLIFCFGJ_CKDOPIGNOEG_OFFSET UNITYSDK_OFFSET(0x179C8B00)

namespace offsets {
struct IDIMLIFCFGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87106u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C8BC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179C8A60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CKCHJDLLNMH = 0x179C8AA0u;
    static constexpr ::std::uintptr_t kRva_CKDOPIGNOEG = 0x179C8B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDIMLIFCFGJ_TypeDefinitionIndex = 87106u;
#pragma pack(push, 1)
class IDIMLIFCFGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIMLIFCFGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIMLIFCFGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179C8A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIMLIFCFGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIMLIFCFGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CKCHJDLLNMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKCHJDLLNMH { static constexpr ::std::uintptr_t rva = 0x179C8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCHJDLLNMH"; using Fn = Fn_CKCHJDLLNMH; };
    ::System::Void CKCHJDLLNMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIMLIFCFGJ_CKCHJDLLNMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIMLIFCFGJ_CKCHJDLLNMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKDOPIGNOEG = ::RPG::Client::CatGod::CatGodGetShelfWindow* (*)(void*, const ::MethodInfo*);
    struct Hook_CKDOPIGNOEG { static constexpr ::std::uintptr_t rva = 0x179C8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKDOPIGNOEG"; using Fn = Fn_CKDOPIGNOEG; };
    ::RPG::Client::CatGod::CatGodGetShelfWindow* CKDOPIGNOEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDIMLIFCFGJ_CKDOPIGNOEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CatGod::CatGodGetShelfWindow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDIMLIFCFGJ_CKDOPIGNOEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDIMLIFCFGJ) == 0x10, "IDIMLIFCFGJ size mismatch");
UNITYSDK_DIAG_POP
