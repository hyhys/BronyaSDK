#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KICHJEFBCIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8F85D0)
#define KICHJEFBCIH_LGEGPGKNFOO_OFFSET UNITYSDK_OFFSET(0x1E8F8570)
#define KICHJEFBCIH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E8F8580)

namespace offsets {
struct KICHJEFBCIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45149u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0x10u;
    static constexpr ::std::size_t kField_MCOFIICMFCJ = 0x14u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x18u;
    static constexpr ::std::size_t kField_NGOBPILMMNH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8F85D0u;
    static constexpr ::std::uintptr_t kRva_LGEGPGKNFOO = 0x1E8F8570u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E8F8580u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KICHJEFBCIH_TypeDefinitionIndex = 45149u;
#pragma pack(push, 1)
class KICHJEFBCIH : public ::Il2CppObject {
public:
    ::System::Boolean KMGIHDHMBJB; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 MCOFIICMFCJ; // 0x14
    ::System::Int32 MNMHMECGDAK; // 0x18
    ::System::Single NGOBPILMMNH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8F85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICHJEFBCIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICHJEFBCIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGEGPGKNFOO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LGEGPGKNFOO { static constexpr ::std::uintptr_t rva = 0x1E8F8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGEGPGKNFOO"; using Fn = Fn_LGEGPGKNFOO; };
    ::System::Boolean LGEGPGKNFOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICHJEFBCIH_LGEGPGKNFOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICHJEFBCIH_LGEGPGKNFOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E8F8580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICHJEFBCIH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICHJEFBCIH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KICHJEFBCIH) == 0x20, "KICHJEFBCIH size mismatch");
static_assert(offsetof(KICHJEFBCIH, KMGIHDHMBJB) == 0x10, "KICHJEFBCIH.KMGIHDHMBJB offset mismatch");
static_assert(offsetof(KICHJEFBCIH, MCOFIICMFCJ) == 0x14, "KICHJEFBCIH.MCOFIICMFCJ offset mismatch");
static_assert(offsetof(KICHJEFBCIH, MNMHMECGDAK) == 0x18, "KICHJEFBCIH.MNMHMECGDAK offset mismatch");
static_assert(offsetof(KICHJEFBCIH, NGOBPILMMNH) == 0x1C, "KICHJEFBCIH.NGOBPILMMNH offset mismatch");
UNITYSDK_DIAG_POP
