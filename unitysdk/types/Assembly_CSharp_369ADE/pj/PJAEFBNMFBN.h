#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJAEFBNMFBN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BD490)
#define PJAEFBNMFBN_NGCMBKFFGJK_OFFSET UNITYSDK_OFFSET(0xD3BCD40)
#define PJAEFBNMFBN_NGCMBKFFGJK_OFFSET_2 UNITYSDK_OFFSET(0xD3BD0B0)

namespace offsets {
struct PJAEFBNMFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63628u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJPBMFOFJIB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BD490u;
    static constexpr ::std::uintptr_t kRva_NGCMBKFFGJK = 0xD3BCD40u;
    static constexpr ::std::uintptr_t kRva_NGCMBKFFGJK_2 = 0xD3BD0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJAEFBNMFBN_TypeDefinitionIndex = 63628u;
#pragma pack(push, 1)
class PJAEFBNMFBN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* DJPBMFOFJIB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAEFBNMFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAEFBNMFBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGCMBKFFGJK = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGCMBKFFGJK { static constexpr ::std::uintptr_t rva = 0xD3BCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCMBKFFGJK"; using Fn = Fn_NGCMBKFFGJK; };
    ::System::Void NGCMBKFFGJK(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAEFBNMFBN_NGCMBKFFGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAEFBNMFBN_NGCMBKFFGJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGCMBKFFGJK_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_NGCMBKFFGJK_2 { static constexpr ::std::uintptr_t rva = 0xD3BD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCMBKFFGJK"; using Fn = Fn_NGCMBKFFGJK_2; };
    ::System::Void NGCMBKFFGJK_2(::System::String* a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAEFBNMFBN_NGCMBKFFGJK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAEFBNMFBN_NGCMBKFFGJK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJAEFBNMFBN) == 0x18, "PJAEFBNMFBN size mismatch");
static_assert(offsetof(PJAEFBNMFBN, DJPBMFOFJIB) == 0x10, "PJAEFBNMFBN.DJPBMFOFJIB offset mismatch");
UNITYSDK_DIAG_POP
