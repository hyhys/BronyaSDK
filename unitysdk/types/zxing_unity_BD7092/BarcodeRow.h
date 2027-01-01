#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_PDF417_INTERNAL_BARCODEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x2186FBD0)
#define ZXING_PDF417_INTERNAL_BARCODEROW_SET_OFFSET UNITYSDK_OFFSET(0x2186FED0)
#define ZXING_PDF417_INTERNAL_BARCODEROW_ADDBAR_OFFSET UNITYSDK_OFFSET(0x2186FF00)
#define ZXING_PDF417_INTERNAL_BARCODEROW_GETSCALEDROW_OFFSET UNITYSDK_OFFSET(0x2186FE30)

namespace ZXing::PDF417::Internal {
namespace offsets {
struct BarcodeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7029u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_row = 0x10u;
    static constexpr ::std::size_t kField_currentLocation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2186FBD0u;
    static constexpr ::std::uintptr_t kRva_set = 0x2186FED0u;
    static constexpr ::std::uintptr_t kRva_addBar = 0x2186FF00u;
    static constexpr ::std::uintptr_t kRva_getScaledRow = 0x2186FE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BarcodeRow_TypeDefinitionIndex = 7029u;
#pragma pack(push, 1)
class BarcodeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::SByte>* row; // 0x10
    ::System::Int32 currentLocation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2186FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEROW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set { static constexpr ::std::uintptr_t rva = 0x2186FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set"; using Fn = Fn_set; };
    ::System::Void set(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEROW_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEROW_SET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_addBar = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_addBar { static constexpr ::std::uintptr_t rva = 0x2186FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addBar"; using Fn = Fn_addBar; };
    ::System::Void addBar(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEROW_ADDBAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEROW_ADDBAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getScaledRow = ::Il2CppArray<::System::SByte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_getScaledRow { static constexpr ::std::uintptr_t rva = 0x2186FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getScaledRow"; using Fn = Fn_getScaledRow; };
    ::Il2CppArray<::System::SByte>* getScaledRow(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_PDF417_INTERNAL_BARCODEROW_GETSCALEDROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::SByte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_PDF417_INTERNAL_BARCODEROW_GETSCALEDROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BarcodeRow) == 0x20, "BarcodeRow size mismatch");
static_assert(offsetof(BarcodeRow, row) == 0x10, "BarcodeRow.row offset mismatch");
static_assert(offsetof(BarcodeRow, currentLocation) == 0x18, "BarcodeRow.currentLocation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::PDF417::Internal
