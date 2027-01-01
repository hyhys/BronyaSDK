#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define IEKCPJDNBBA_CTOR_OFFSET UNITYSDK_OFFSET(0x179F7310)
#define IEKCPJDNBBA_UPDATE_OFFSET UNITYSDK_OFFSET(0x179F7320)
#define IEKCPJDNBBA_KIABKDHANGN_OFFSET UNITYSDK_OFFSET(0x179F7370)
#define IEKCPJDNBBA_PLGMGJFBIBF_OFFSET UNITYSDK_OFFSET(0x179F7410)
#define IEKCPJDNBBA_ILFCOLOIBEM_OFFSET UNITYSDK_OFFSET(0x179F74B0)

namespace offsets {
struct IEKCPJDNBBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67808u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F7310u;
    static constexpr ::std::uintptr_t kRva_Update = 0x179F7320u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_KIABKDHANGN = 0x179F7370u;
    static constexpr ::std::uintptr_t kRva_PLGMGJFBIBF = 0x179F7410u;
    static constexpr ::std::uintptr_t kRva_ILFCOLOIBEM = 0x179F74B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEKCPJDNBBA_TypeDefinitionIndex = 67808u;
#pragma pack(push, 1)
class IEKCPJDNBBA : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKCPJDNBBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKCPJDNBBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x179F7320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKCPJDNBBA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKCPJDNBBA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KIABKDHANGN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIABKDHANGN { static constexpr ::std::uintptr_t rva = 0x179F7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIABKDHANGN"; using Fn = Fn_KIABKDHANGN; };
    ::System::UInt32 KIABKDHANGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKCPJDNBBA_KIABKDHANGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKCPJDNBBA_KIABKDHANGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGMGJFBIBF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLGMGJFBIBF { static constexpr ::std::uintptr_t rva = 0x179F7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGMGJFBIBF"; using Fn = Fn_PLGMGJFBIBF; };
    ::System::UInt32 PLGMGJFBIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKCPJDNBBA_PLGMGJFBIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKCPJDNBBA_PLGMGJFBIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFCOLOIBEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ILFCOLOIBEM { static constexpr ::std::uintptr_t rva = 0x179F74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFCOLOIBEM"; using Fn = Fn_ILFCOLOIBEM; };
    ::System::UInt32 ILFCOLOIBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKCPJDNBBA_ILFCOLOIBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKCPJDNBBA_ILFCOLOIBEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEKCPJDNBBA) == 0x28, "IEKCPJDNBBA size mismatch");
UNITYSDK_DIAG_POP
